# Function: `WorldAtomicSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8a5c` |
| **Signature** | `RwObjectHasFrame * WorldAtomicSync(RwObjectHasFrame * type)` |
| **Return Type** | `RwObjectHasFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x3c8a5c` .. `0x3c8ca3` |

## Function Metadata

**Comment:**

baworobj.cpp:828
DWARF DIE: 1d2444
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8a5c
 * Signature: RwObjectHasFrame * WorldAtomicSync(RwObjectHasFrame * type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RpAtomicGetWorldBoundingSphere @ 0x32c580 | (global)
 * TYPE: float[4] | float[4
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: long * | long
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwSphere * | RwSphere
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: RwObjectHasFrame * | RwObjectHasFrame
 * TYPE: float | float
 * TYPE: ulong | ulong
 */

/* baworobj.cpp:828
   DWARF DIE: 1d2444
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObjectHasFrame * WorldAtomicSync(RwObjectHasFrame *type)

{
  RwUInt8 *pRVar1;
  long *plVar2;
  RwLLLink *pRVar3;
  RwLLLink *pRVar4;
  long lVar5;
  RwSphere *pRVar6;
  long *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar10;
  int *piVar11;
  RwLLLink **ppRVar14;
  int iVar15;
  ulong uVar16;
  float fVar17;
  float local_280 [4];
  float local_270 [4];
  undefined8[64] auStack_260 [64];
  
                    /* Unresolved local var: RpWorldAtomicExt * atomicExt@[???]
                       Unresolved local var: RpAtomic * atomic@[???] */
  pRVar1 = &(type->object).type + atomicExtOffset;
  lVar5 = (**(code **)(pRVar1 + 8))();
  if (lVar5 == 0) {
    type = (RwObjectHasFrame *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpWorld * world@[???] */
    lVar5 = *(long *)pRVar1;
    if (lVar5 != 0) {
      ppRVar14 = &type[3].lFrame.prev;
                    /* Begin: inline void AtomicDestroyTies(RpAtomic * atomic)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie * tie@[???] */
      pRVar3 = *ppRVar14;
      while (pRVar4 = pRVar3, pRVar4 != (RwLLLink *)ppRVar14) {
                    /* Begin: inline RwBool _rpTieDestroy(RpTie * tie) */
        pRVar3 = pRVar4->next;
        if ((pRVar4[-1].prev != (RwLLLink *)0x0) && (pRVar4[1].next != (RwLLLink *)0x0)) {
          pRVar4->prev->next = pRVar3;
          pRVar4->next->prev = pRVar4->prev;
          (pRVar4[-1].next)->next = pRVar4[-2].prev;
          (pRVar4[-2].prev)->prev = pRVar4[-1].next;
          (**(code **)((long)RwEngineInstance + 0x270))
                    (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0));
        }
      }
                    /* Begin: inline void WorldAttachAtomicSphere(RpWorld * world, RpAtomic *
                       atomic)
                       Unresolved local var: RpSector *[64] spaStack@[DW_OP_breg31(sp): +32]
                       Unresolved local var: RwInt32 nStack@[???]
                       Unresolved local var: RwSphere * worldSphere@[???]
                       Unresolved local var: RpSector * spSect@[???] */
      pRVar6 = RpAtomicGetWorldBoundingSphere((RpAtomic *)type);
      uVar16 = 0;
      uVar8 = (pRVar6->center).x;
      uVar12 = (pRVar6->center).y;
      uVar9 = (pRVar6->center).x;
      uVar13 = (pRVar6->center).y;
      fVar17 = pRVar6->radius;
      local_270[1] = (float)uVar12 - fVar17;
      local_270[0] = (float)uVar8 - fVar17;
      local_280[1] = fVar17 + (float)uVar13;
      local_280[0] = fVar17 + (float)uVar9;
      local_270[2] = (pRVar6->center).z - fVar17;
      local_280[2] = fVar17 + (pRVar6->center).z;
      piVar11 = *(int **)(lVar5 + 0x28);
LAB_003c8bac:
      do {
        do {
          while( true ) {
            piVar10 = piVar11;
            iVar15 = (int)uVar16;
            if (-1 < *piVar10) break;
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: RpTie * tie@[???] */
            plVar7 = (long *)(**(code **)((long)RwEngineInstance + 0x268))
                                       (*(undefined8 *)
                                         ((long)RwEngineInstance + (long)_ZL14worldObjModule_0));
            plVar7[5] = (long)piVar10;
            plVar7[2] = (long)type;
            plVar2 = (long *)(piVar10 + 0x20);
            if (((type->object).flags & 1) != 0) {
              plVar2 = (long *)(piVar10 + 0x1c);
            }
            *plVar7 = *plVar2;
            plVar7[1] = (long)plVar2;
            *(long **)(*plVar2 + 8) = plVar7;
            *plVar2 = (long)plVar7;
            plVar7[3] = (long)type[3].lFrame.prev;
            plVar7[4] = (long)ppRVar14;
            (type[3].lFrame.prev)->prev = (RwLLLink *)(plVar7 + 3);
            type[3].lFrame.prev = (RwLLLink *)(plVar7 + 3);
LAB_003c8c68:
            uVar16 = (ulong)(iVar15 - 1U);
            piVar11 = (int *)auStack_260[iVar15];
            if ((int)(iVar15 - 1U) < 0) {
              return type;
            }
          }
          lVar5 = (long)*piVar10;
          if ((float)piVar10[6] <= *(float *)((long)local_270 + lVar5)) {
            if (*(float *)((long)local_280 + lVar5) <= (float)piVar10[7]) goto LAB_003c8c68;
            piVar11 = *(int **)(piVar10 + 4);
            goto LAB_003c8bac;
          }
          piVar11 = *(int **)(piVar10 + 2);
        } while (*(float *)((long)local_280 + lVar5) <= (float)piVar10[7]);
        uVar16 = (long)iVar15 + 1;
        auStack_260[uVar16] = *(undefined8 *)(piVar10 + 4);
      } while (-1 < (int)uVar16);
    }
  }
  return type;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8a80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b204, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c8a88` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c8a88` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c8a88` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000035e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3c8a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8)` | Load value from memory address |
| 5 | `0x3c8a8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3c8a8c` | **CAST** | `(unique, 0x1000046e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 7 | `0x3c8a90` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x3c8a90` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c8a90` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c8a90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c8a94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3c8a94` | **CBRANCH** | `` | `(ram, 0x3c8c7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3c8a98` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000476, 8)` | Load value from memory address |
| 14 | `0x3c8a98` | **CAST** | `(unique, 0x10000476, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 15 | `0x3c8a9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3c8a9c` | **CBRANCH** | `` | `(ram, 0x3c8c80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3c8aa4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 18 | `0x3c8aa4` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3c8aa4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c8aa4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c8aa8` | **INT_NOTEQUAL** | `(unique, 0x10000347, 1)` | `(unique, 0x1000033f, 8), (unique, 0x1000047e, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3c8aa8` | **CAST** | `(unique, 0x1000047e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 23 | `0x3c8aac` | **CBRANCH** | `` | `(ram, 0x3c8b10, 1), (unique, 0x10000347, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3c8aac` | **MULTIEQUAL** | `(unique, 0x10000466, 8)` | `(unique, 0x10000446, 8), (unique, 0x1000044e, 8), (unique, 0x10000456...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3c8aac` | **MULTIEQUAL** | `(unique, 0x10000348, 4)` | `(ram, 0x99b204, 4), (unique, 0x10000348, 4), (unique, 0x10000348, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3c8aac` | **MULTIEQUAL** | `(unique, 0x1000034c, 4)` | `(ram, 0x99b280, 4), (unique, 0x1000034c, 4), (unique, 0x1000034c, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3c8aac` | **MULTIEQUAL** | `(unique, 0x10000350, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000350, 8), (unique, 0x10000350, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3c8aac` | **COPY** | `(unique, 0x10000446, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 29 | `0x3c8aac` | **COPY** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000466, 8)` | Direct copy/assignment of a value |
| 30 | `0x3c8ac0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 31 | `0x3c8ac0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 32 | `0x3c8ac0` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 33 | `0x3c8ac0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c8ac0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c8ac4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3c8ac4` | **CBRANCH** | `` | `(ram, 0x3c8b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3c8ac4` | **COPY** | `(unique, 0x1000044e, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 38 | `0x3c8ac8` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000033f, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 39 | `0x3c8ac8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c8acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 41 | `0x3c8acc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3c8acc` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c8ad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3c8ad0` | **CBRANCH** | `` | `(ram, 0x3c8b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3c8ad0` | **COPY** | `(unique, 0x10000456, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 46 | `0x3c8ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x3c8ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c8ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 49 | `0x3c8ad8` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(unique, 0x10000348, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c8ad8` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x1000034c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c8ad8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000350, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c8ad8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3c8adc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 54 | `0x3c8adc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 55 | `0x3c8adc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3c8adc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3c8ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 58 | `0x3c8ae0` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c8ae0` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c8ae0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3c8ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c8ae4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 63 | `0x3c8ae4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 64 | `0x3c8ae4` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 65 | `0x3c8ae4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c8ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 67 | `0x3c8ae8` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3c8ae8` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3c8ae8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3c8ae8` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3c8aec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 72 | `0x3c8aec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 73 | `0x3c8aec` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 74 | `0x3c8aec` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3c8af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 76 | `0x3c8af0` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3c8af0` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3c8af0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3c8af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3c8af8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x3c8afc` | **INT_ADD** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000486, 8), (const, 0x270, 8)` | Integer addition |
| 82 | `0x3c8afc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x3c8afc` | **CAST** | `(unique, 0x10000486, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 84 | `0x3c8afc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000048e, 8)` | Type cast without changing bit representation |
| 85 | `0x3c8b00` | **INT_ADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (register, 0x4048, 8)` | Integer addition |
| 86 | `0x3c8b00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x3c8b00` | **CAST** | `(unique, 0x10000496, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 88 | `0x3c8b00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000049e, 8)` | Type cast without changing bit representation |
| 89 | `0x3c8b04` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 90 | `0x3c8b04` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3c8b04` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3c8b04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3c8b04` | **COPY** | `(unique, 0x1000045e, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 94 | `0x3c8b14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c580, 8), (unique, 0x100004a6, 8)` | Direct function call |
| 95 | `0x3c8b14` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(unique, 0x10000348, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3c8b14` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x1000034c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3c8b14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000350, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3c8b14` | **CAST** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x3c8b18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x3c8b18` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3c8b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3c8b20` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x3c8b2c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3c8b2c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3c8b2c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3c8b2c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3c8b2c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 108 | `0x3c8b2c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 109 | `0x3c8b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x3c8b3c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3c8b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3c8b48` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3c8b48` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3c8b48` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3c8b48` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3c8b48` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 117 | `0x3c8b48` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 118 | `0x3c8b50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x3c8b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3c8b58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100004ae, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 121 | `0x3c8b58` | **CAST** | `(unique, 0x100004ae, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 122 | `0x3c8b5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x100004b2, 4)` | Floating-point addition |
| 123 | `0x3c8b5c` | **CAST** | `(unique, 0x100004b2, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 124 | `0x3c8b70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100004b6, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 125 | `0x3c8b70` | **CAST** | `(unique, 0x100004b6, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 126 | `0x3c8b74` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x100004ba, 4)` | Floating-point addition |
| 127 | `0x3c8b74` | **CAST** | `(unique, 0x100004ba, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 128 | `0x3c8b78` | **PIECE** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4)` | Concatenate two values into a larger one |
| 129 | `0x3c8b78` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 130 | `0x3c8b78` | **COPY** | `(stack, 0xfffffffffffffd90, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 131 | `0x3c8b7c` | **PIECE** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd80, 4)` | Concatenate two values into a larger one |
| 132 | `0x3c8b7c` | **COPY** | `(stack, 0xfffffffffffffd84, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 133 | `0x3c8b7c` | **COPY** | `(stack, 0xfffffffffffffd80, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 134 | `0x3c8b8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 135 | `0x3c8b90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 136 | `0x3c8b94` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 137 | `0x3c8b98` | **COPY** | `(stack, 0xfffffffffffffd88, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 138 | `0x3c8b9c` | **INT_ADD** | `(unique, 0x100004be, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Integer addition |
| 139 | `0x3c8b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x3c8b9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8)` | Type cast without changing bit representation |
| 141 | `0x3c8ba4` | **BRANCH** | `` | `(ram, 0x3c8bac, 1)` | Unconditional jump to target address |
| 142 | `0x3c8ba4` | **COPY** | `(unique, 0x10000416, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 143 | `0x3c8ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8)` | Load value from memory address |
| 144 | `0x3c8ba8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3c8ba8` | **COPY** | `(unique, 0x10000436, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 146 | `0x3c8ba8` | **CAST** | `(unique, 0x100004ee, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 147 | `0x3c8bac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 148 | `0x3c8bac` | **MULTIEQUAL** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000416, 8), (unique, 0x1000041e, 8), (unique, 0x10000426...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3c8bac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3c8bac` | **MULTIEQUAL** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3c8bac` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3c8bac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3c8bac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3c8bac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3c8bac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3c8bac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3c8bac` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000043e, 8)` | Direct copy/assignment of a value |
| 158 | `0x3c8bb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 159 | `0x3c8bb4` | **CBRANCH** | `` | `(ram, 0x3c8c0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3c8bb4` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x3c8bb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x3c8bbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 163 | `0x3c8bbc` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3c8bbc` | **INT_ADD** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004c6, 8), (register, 0x4040, 8)` | Integer addition |
| 165 | `0x3c8bbc` | **CAST** | `(unique, 0x100004c6, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 166 | `0x3c8bbc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004ce, 8)` | Type cast without changing bit representation |
| 167 | `0x3c8bc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x3c8bc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3c8bc4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100004d6, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 170 | `0x3c8bc4` | **CAST** | `(unique, 0x100004d6, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 171 | `0x3c8bc8` | **CBRANCH** | `` | `(ram, 0x3c8bf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3c8bcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x3c8bcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3c8bd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 175 | `0x3c8bd0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3c8bd0` | **INT_ADD** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004f6, 8), (register, 0x4040, 8)` | Integer addition |
| 177 | `0x3c8bd0` | **CAST** | `(unique, 0x100004f6, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 178 | `0x3c8bd0` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004fe, 8)` | Type cast without changing bit representation |
| 179 | `0x3c8bd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000506, 8)` | Load value from memory address |
| 180 | `0x3c8bd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3c8bd4` | **CAST** | `(unique, 0x10000506, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 182 | `0x3c8bd8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (unique, 0x1000050e, 4)` | Floating-point less-than-or-equal |
| 183 | `0x3c8bd8` | **CAST** | `(unique, 0x1000050e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 184 | `0x3c8bdc` | **CBRANCH** | `` | `(ram, 0x3c8bac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3c8bdc` | **COPY** | `(unique, 0x1000041e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 186 | `0x3c8be0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000512, 8)` | Load value from memory address |
| 187 | `0x3c8be0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3c8be0` | **CAST** | `(unique, 0x10000512, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 189 | `0x3c8be4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x3c8be8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 191 | `0x3c8bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 192 | `0x3c8bec` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3c8bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000257, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3c8bf0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 195 | `0x3c8bf0` | **CBRANCH** | `` | `(ram, 0x3c8bac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3c8bf0` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x3c8bf0` | **COPY** | `(unique, 0x10000426, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 198 | `0x3c8bf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x3c8bf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3c8bfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 201 | `0x3c8bfc` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3c8bfc` | **INT_ADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (register, 0x4040, 8)` | Integer addition |
| 203 | `0x3c8bfc` | **CAST** | `(unique, 0x100004da, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 204 | `0x3c8bfc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004e2, 8)` | Type cast without changing bit representation |
| 205 | `0x3c8c00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (unique, 0x100004ea, 4)` | Floating-point less-than-or-equal |
| 206 | `0x3c8c00` | **CAST** | `(unique, 0x100004ea, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 207 | `0x3c8c04` | **CBRANCH** | `` | `(ram, 0x3c8ba8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3c8c10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 209 | `0x3c8c14` | **INT_ADD** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x268, 8)` | Integer addition |
| 210 | `0x3c8c14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x3c8c14` | **CAST** | `(unique, 0x1000051a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 212 | `0x3c8c14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000522, 8)` | Type cast without changing bit representation |
| 213 | `0x3c8c18` | **INT_ADD** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (register, 0x4048, 8)` | Integer addition |
| 214 | `0x3c8c18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 215 | `0x3c8c18` | **CAST** | `(unique, 0x1000052a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 216 | `0x3c8c18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000532, 8)` | Type cast without changing bit representation |
| 217 | `0x3c8c1c` | **CALLIND** | `(unique, 0x1000053a, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 218 | `0x3c8c1c` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3c8c1c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3c8c1c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3c8c1c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3c8c1c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3c8c1c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3c8c1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3c8c1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000053a, 8)` | Type cast without changing bit representation |
| 226 | `0x3c8c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000542, 8)` | Store value to memory address |
| 227 | `0x3c8c20` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3c8c20` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3c8c20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3c8c20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3c8c20` | **CAST** | `(unique, 0x10000542, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 232 | `0x3c8c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000054a, 8)` | Store value to memory address |
| 233 | `0x3c8c24` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3c8c24` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3c8c24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3c8c24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3c8c24` | **CAST** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 238 | `0x3c8c28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x3c8c28` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3c8c28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000297, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3c8c2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3c8c30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3c8c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x3c8c34` | **INT_AND** | `(unique, 0x100000c9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 245 | `0x3c8c38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3c8c38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000406, 8), (unique, 0x1000040e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3c8c38` | **COPY** | `(unique, 0x10000406, 8)` | `(unique, 0x10000552, 8)` | Direct copy/assignment of a value |
| 248 | `0x3c8c38` | **COPY** | `(unique, 0x1000040e, 8)` | `(unique, 0x1000055a, 8)` | Direct copy/assignment of a value |
| 249 | `0x3c8c38` | **CAST** | `(unique, 0x10000552, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 250 | `0x3c8c38` | **CAST** | `(unique, 0x1000055a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x3c8c3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 252 | `0x3c8c40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 253 | `0x3c8c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000562, 8)` | Store value to memory address |
| 254 | `0x3c8c40` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3c8c40` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3c8c40` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3c8c40` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3c8c40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3c8c40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3c8c40` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3c8c40` | **CAST** | `(unique, 0x10000562, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 262 | `0x3c8c44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 263 | `0x3c8c48` | **INT_ADD** | `(unique, 0x1000056a, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 264 | `0x3c8c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 265 | `0x3c8c48` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3c8c48` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3c8c48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3c8c48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000056a, 8)` | Type cast without changing bit representation |
| 269 | `0x3c8c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x10000572, 8)` | Store value to memory address |
| 270 | `0x3c8c4c` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3c8c4c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3c8c4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3c8c4c` | **CAST** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 274 | `0x3c8c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x3c8c50` | **PTRADD** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3c8c50` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3c8c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3c8c54` | **PTRADD** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3c8c54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000057a, 8)` | Type cast without changing bit representation |
| 280 | `0x3c8c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000582, 8)` | Store value to memory address |
| 281 | `0x3c8c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000058a, 8)` | Store value to memory address |
| 282 | `0x3c8c58` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3c8c58` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3c8c58` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3c8c58` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3c8c58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3c8c58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3c8c58` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3c8c58` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3c8c58` | **CAST** | `(unique, 0x10000582, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 291 | `0x3c8c58` | **CAST** | `(unique, 0x1000058a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 292 | `0x3c8c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x3c8c5c` | **PTRADD** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3c8c5c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3c8c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3c8c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 297 | `0x3c8c60` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3c8c60` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3c8c60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3c8c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3c8c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 302 | `0x3c8c64` | **INDIRECT** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3c8c64` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3c8c64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3c8c64` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3c8c64` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3c8c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000317, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3c8c68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 309 | `0x3c8c68` | **LOAD** | `(unique, 0x10000592, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 310 | `0x3c8c68` | **MULTIEQUAL** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (ram, 0x99b204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3c8c68` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3c8c68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3c8c68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3c8c68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3c8c68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3c8c68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3c8c68` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3c8c68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000032f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3c8c68` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000592, 8)` | Type cast without changing bit representation |
| 320 | `0x3c8c6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 321 | `0x3c8c70` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x3c8c74` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000059a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 323 | `0x3c8c74` | **CBRANCH** | `` | `(ram, 0x3c8bac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x3c8c74` | **COPY** | `(unique, 0x1000042e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 325 | `0x3c8c74` | **CAST** | `(unique, 0x1000059a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 326 | `0x3c8c7c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 327 | `0x3c8c80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 328 | `0x3c8c80` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3c8c80` | **MULTIEQUAL** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3c8c80` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3c8c80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3c8c80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 333 | `0x3c8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 334 | `0x3c8ca0` | **COPY** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4)` | Direct copy/assignment of a value |
| 335 | `0x3c8ca0` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 336 | `0x3c8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 337 | `0x3c8ca0` | **COPY** | `(ram, 0x99b204, 4)` | `(ram, 0x99b204, 4)` | Direct copy/assignment of a value |
| 338 | `0x3c8ca0` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 339 | `0x3c8ca0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 340 | `0x3c8ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1127 | 1137 | 10 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1131 | 1142 | 11 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1131 | 1142 | 11 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1137 | 1142 | 5 |
| pRVar3 | (unique, 0x48700, 8) | ? | — | 88 | 1557 | 1469 |
| pRVar3 | (unique, 0x10000446, 8) | ? | — | 1495 | 1554 | 59 |
| pRVar3 | (unique, 0x1000044e, 8) | ? | — | 1495 | 1555 | 60 |
| pRVar3 | (unique, 0x10000456, 8) | ? | — | 1495 | 1556 | 61 |
| pRVar3 | (unique, 0x1000045e, 8) | ? | — | 1495 | 1557 | 62 |
| pRVar3 | (unique, 0x10000466, 8) | ? | — | 1495 | 1558 | 63 |
| plVar2 | (unique, 0x3b500, 8) | ? | — | 508 | 1593 | 1085 |
| plVar2 | (unique, 0x10000406, 8) | ? | — | 646 | 1546 | 900 |
| plVar2 | (unique, 0x1000040e, 8) | ? | — | 646 | 1547 | 901 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 1423 | 1560 | 137 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1163 | 1173 | 10 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1167 | 1178 | 11 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1167 | 1178 | 11 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 1173 | 1178 | 5 |
| plVar7 | (register, 0x4000, 8) | ? | — | 512 | 1595 | 1083 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 154 | 1537 | 1383 |
| lVar5 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| lVar5 | (register, 0x4040, 8) | ? | — | 290 | 1471 | 1181 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 64 | 277 | 213 |
| pRVar4 | (unique, 0x1000033f, 8) | ? | — | 74 | 1558 | 1484 |
| piVar11 | (unique, 0x10000416, 8) | ? | — | 825 | 1548 | 723 |
| piVar11 | (unique, 0x1000041e, 8) | ? | — | 825 | 1549 | 724 |
| piVar11 | (unique, 0x10000426, 8) | ? | — | 825 | 1550 | 725 |
| piVar11 | (unique, 0x1000042e, 8) | ? | — | 825 | 1551 | 726 |
| piVar11 | (unique, 0x10000436, 8) | ? | — | 825 | 1552 | 727 |
| piVar11 | (unique, 0x1000043e, 8) | ? | — | 825 | 1553 | 728 |
| piVar11 | (register, 0x4040, 8) | ? | — | 332 | 1550 | 1218 |
| piVar10 | (register, 0x4040, 8) | ? | — | 282 | 1589 | 1307 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1540 | 1568 | 28 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1533 | 1567 | 34 |
| iVar15 | (register, 0x40a8, 4) | ? | — | 349 | 1058 | 709 |
| ppRVar14 | (register, 0x40a0, 8) | ? | — | 69 | 1598 | 1529 |
| uVar13 | (register, 0x4044, 4) | ? | — | 1541 | 1570 | 29 |
| uVar12 | (register, 0x4044, 4) | ? | — | 1534 | 1569 | 35 |
| type | (register, 0x4000, 8) | ? | — | 854 | 1590 | 736 |
| type | (register, 0x4098, 8) | ? | — | 369 | 854 | 485 |
| type | (register, 0x4098, 8) | ? | — | 542 | 854 | 312 |
| fVar17 | (register, 0x5020, 4) | ? | — | 198 | 268 | 70 |
| uVar16 | (unique, 0x23700, 8) | ? | — | 353 | 1513 | 1160 |
| uVar16 | (register, 0x40a8, 8) | ? | — | 861 | 1058 | 197 |
| uVar16 | (register, 0x40a8, 8) | ? | — | 160 | 861 | 701 |
| uVar16 | (register, 0x40a8, 8) | ? | — | 451 | 861 | 410 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | RwObjectHasFrame * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| plVar7 | long * | (register, 0x4000, 8) |
| pRVar6 | RwSphere * | (register, 0x4000, 8) |
| lVar5 | long | (register, 0x4000, 8) |
| type | RwObjectHasFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x3c8bac | MULTIEQUAL@0x3c8bac, MULTIEQUAL@0x3c8bac, MULTIEQUAL@0x3c8bac, INDIRECT@0x3c8c1c, MULTI... |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x3c8c68 | MULTIEQUAL@0x3c8bac |
| pRVar3 | (unique, 0x10000466, 8) | 0x3c8aac | COPY@0x3c8aac |
| plVar2 | (unique, 0x3b500, 8) | 0x3c8c38 | LOAD@0x3c8c3c, CAST@0x3c8c40, LOAD@0x3c8c44, STORE@0x3c8c4c |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3c8bac | MULTIEQUAL@0x3c8bac, MULTIEQUAL@0x3c8bac, MULTIEQUAL@0x3c8bac, INDIRECT@0x3c8c1c, MULTI... |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3c8c68 | MULTIEQUAL@0x3c8bac |
| piVar11 | (unique, 0x1000043e, 8) | 0x3c8bac | COPY@0x3c8bac |
| type | (register, 0x4098, 8) | 0x3c8c80 | COPY@0x3c8c80 |
| uVar16 | (register, 0x40a8, 8) | 0x3c8bac | MULTIEQUAL@0x3c8bac, MULTIEQUAL@0x3c8bac, SUBPIECE@0x3c8bb4 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 165

## Decompiler AST

Nodes: 704 | Edges: 703

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8a5c | — |
| block_1 | BlockNode | B1 | 0x3c8c7c | — |
| block_2 | BlockNode | B2 | 0x3c8a98 | — |
| block_3 | BlockNode | B3 | 0x3c8aa0 | — |
| block_4 | BlockNode | B4 | 0x3c8aac | — |
| block_5 | BlockNode | B5 | 0x3c8abc | — |
| block_6 | BlockNode | B6 | 0x3c8ac8 | — |
| block_7 | BlockNode | B7 | 0x3c8ad4 | — |
| block_8 | BlockNode | B8 | 0x3c8b10 | — |
| block_9 | BlockNode | B9 | 0x3c8bac | — |
| block_10 | BlockNode | B10 | 0x3c8bb8 | — |
| block_11 | BlockNode | B11 | 0x3c8bf8 | — |
| block_12 | BlockNode | B12 | 0x3c8ba8 | — |
| block_13 | BlockNode | B13 | 0x3c8bcc | — |
| block_14 | BlockNode | B14 | 0x3c8be0 | — |
| block_15 | BlockNode | B15 | 0x3c8c0c | — |
| block_16 | BlockNode | B16 | 0x3c8c38 | — |
| block_17 | BlockNode | B17 | 0x3c8c38 | — |
| block_18 | BlockNode | B18 | 0x3c8c68 | — |
| block_19 | BlockNode | B19 | 0x3c8c80 | — |
| block_20 | BlockNode | B20 | 0x3c8c80 | — |
| stmt_0 | StmtNode | assignment | 0x3c8a80 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b204, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c8a88 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c8a88 | 2 |
| expr_5 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c8a88 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000035e, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_8 | StmtNode | load | 0x3c8a8c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000046e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c8a8c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c8a8c | 6 |
| expr_13 | ExprNode | (unique, 0x1000046e, 8) (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3c8a90 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c8a90 | 8 |
| expr_17 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c8a90 | 9 |
| expr_19 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c8a90 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c8a94 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3c8a94 | 12 |
| expr_25 | ExprNode | None (ram, 0x3c8c7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3c8a98 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000476, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c8a98 | 14 |
| expr_29 | ExprNode | (unique, 0x10000476, 8) (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c8a9c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3c8a9c | 16 |
| expr_33 | ExprNode | None (ram, 0x3c8c80, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3c8aa4 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c8aa4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c8aa4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c8aa4 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c8aa8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000347, 1) (unique, 0x1000033f, 8), (unique, 0x1000047e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c8aa8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000047e, 8) (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3c8aac | 23 |
| expr_47 | ExprNode | None (ram, 0x3c8b10, 1), (unique, 0x10000347, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c8aac | 24 |
| expr_49 | ExprNode | (unique, 0x10000466, 8) (unique, 0x10000446, 8), (unique, 0x1000044e, 8), (un... | — | — |
| stmt_50 | StmtNode | assignment | 0x3c8aac | 25 |
| expr_51 | ExprNode | (unique, 0x10000348, 4) (ram, 0x99b204, 4), (unique, 0x10000348, 4), (unique,... | — | — |
| stmt_52 | StmtNode | assignment | 0x3c8aac | 26 |
| expr_53 | ExprNode | (unique, 0x1000034c, 4) (ram, 0x99b280, 4), (unique, 0x1000034c, 4), (unique,... | — | — |
| stmt_54 | StmtNode | assignment | 0x3c8aac | 27 |
| expr_55 | ExprNode | (unique, 0x10000350, 8) (ram, 0x99a358, 8), (unique, 0x10000350, 8), (unique,... | — | — |
| stmt_56 | StmtNode | assignment | 0x3c8aac | 28 |
| expr_57 | ExprNode | (unique, 0x10000446, 8) (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c8aac | 29 |
| expr_59 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000466, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3c8ac0 | 30 |
| expr_61 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3c8ac0 | 31 |
| expr_63 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c8ac0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000033f, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x3c8ac0 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c8ac0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c8ac4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3c8ac4 | 36 |
| expr_73 | ExprNode | None (ram, 0x3c8b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c8ac4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x48700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c8ac8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000033f, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x3c8ac8 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3c8acc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c8acc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c8acc | 42 |
| expr_85 | ExprNode | (unique, 0x10000157, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c8ad0 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3c8ad0 | 44 |
| expr_89 | ExprNode | None (ram, 0x3c8b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c8ad0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000456, 8) (unique, 0x48700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3c8ad4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c8ad4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3c8ad8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x48700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c8ad8 | 49 |
| expr_99 | ExprNode | (ram, 0x99b204, 4) (unique, 0x10000348, 4), (const, 0x65, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c8ad8 | 50 |
| expr_101 | ExprNode | (ram, 0x99b280, 4) (unique, 0x1000034c, 4), (const, 0x65, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c8ad8 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000350, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c8ad8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000167, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3c8adc | 53 |
| expr_107 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3c8adc | 54 |
| expr_109 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c8adc | 55 |
| expr_111 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c8adc | 56 |
| expr_113 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000033f, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3c8ae0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c8ae0 | 58 |
| expr_117 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x6d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c8ae0 | 59 |
| expr_119 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x6d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c8ae0 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c8ae0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3c8ae4 | 62 |
| expr_125 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3c8ae4 | 63 |
| expr_127 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c8ae4 | 64 |
| expr_129 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_130 | StmtNode | assignment | 0x3c8ae4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000187, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3c8ae8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037e, 8), (unique, 0x48400, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c8ae8 | 67 |
| expr_135 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c8ae8 | 68 |
| expr_137 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x75, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c8ae8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c8ae8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3c8aec | 71 |
| expr_143 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3c8aec | 72 |
| expr_145 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c8aec | 73 |
| expr_147 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_148 | StmtNode | assignment | 0x3c8aec | 74 |
| expr_149 | ExprNode | (unique, 0x10000197, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3c8af0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c8af0 | 76 |
| expr_153 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x7d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c8af0 | 77 |
| expr_155 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x7d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c8af0 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c8af0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c8af8 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c8afc | 81 |
| expr_163 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000486, 8), (const, 0x270, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3c8afc | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c8afc | 83 |
| expr_167 | ExprNode | (unique, 0x10000486, 8) (ram, 0x99a358, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c8afc | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000048e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c8b00 | 85 |
| expr_171 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000496, 8), (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3c8b00 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c8b00 | 87 |
| expr_175 | ExprNode | (unique, 0x10000496, 8) (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c8b00 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000049e, 8) | — | — |
| stmt_178 | StmtNode | call | 0x3c8b04 | 89 |
| expr_179 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c8b04 | 90 |
| expr_181 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x8c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c8b04 | 91 |
| expr_183 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x8c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c8b04 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c8b04 | 93 |
| expr_187 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x48700, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3c8b14 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32c580, 8), (unique, 0x100004a6, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c8b14 | 95 |
| expr_191 | ExprNode | (ram, 0x99b204, 4) (unique, 0x10000348, 4), (const, 0x9a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c8b14 | 96 |
| expr_193 | ExprNode | (ram, 0x99b280, 4) (unique, 0x1000034c, 4), (const, 0x9a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c8b14 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000350, 8), (const, 0x9a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c8b14 | 98 |
| expr_197 | ExprNode | (unique, 0x100004a6, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3c8b18 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c8b18 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c8b18 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c8b20 | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c8b2c | 103 |
| expr_207 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c8b2c | 104 |
| expr_209 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c8b2c | 105 |
| expr_211 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c8b2c | 106 |
| expr_213 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3c8b2c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3c8b2c | 108 |
| expr_217 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3c8b3c | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c8b3c | 110 |
| expr_221 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c8b3c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c8b48 | 112 |
| expr_225 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c8b48 | 113 |
| expr_227 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c8b48 | 114 |
| expr_229 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c8b48 | 115 |
| expr_231 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x3c8b48 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003ee, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3c8b48 | 117 |
| expr_235 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003fe, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3c8b50 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c8b50 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c8b58 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (unique, 0x100004ae, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c8b58 | 121 |
| expr_243 | ExprNode | (unique, 0x100004ae, 4) (register, 0x4040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c8b5c | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x100004b2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c8b5c | 123 |
| expr_247 | ExprNode | (unique, 0x100004b2, 4) (register, 0x4040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c8b70 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (unique, 0x100004b6, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c8b70 | 125 |
| expr_251 | ExprNode | (unique, 0x100004b6, 4) (register, 0x4044, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c8b74 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x100004ba, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c8b74 | 127 |
| expr_255 | ExprNode | (unique, 0x100004ba, 4) (register, 0x4044, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c8b78 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd94, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x3c8b78 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffd94, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c8b78 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffd90, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c8b7c | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd84, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x3c8b7c | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffd84, 4) (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c8b7c | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffd80, 4) (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c8b8c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c8b90 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c8b94 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffd98, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c8b98 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffd88, 4) (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c8b9c | 138 |
| expr_277 | ExprNode | (unique, 0x100004be, 8) (register, 0x40b8, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | load | 0x3c8b9c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c8b9c | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004be, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x3c8ba4 | 141 |
| expr_283 | ExprNode | None (ram, 0x3c8bac, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c8ba4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000416, 8) (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3c8ba8 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004ee, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c8ba8 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c8ba8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000436, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c8ba8 | 146 |
| expr_293 | ExprNode | (unique, 0x100004ee, 8) (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3c8bac | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c8bac | 148 |
| expr_297 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000416, 8), (unique, 0x1000041e, 8), (un... | — | — |
| stmt_298 | StmtNode | assignment | 0x3c8bac | 149 |
| expr_299 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, ... | — | — |
| stmt_300 | StmtNode | assignment | 0x3c8bac | 150 |
| expr_301 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4)... | — | — |
| stmt_302 | StmtNode | assignment | 0x3c8bac | 151 |
| expr_303 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)... | — | — |
| stmt_304 | StmtNode | assignment | 0x3c8bac | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3c8bac | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3c8bac | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3c8bac | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3c8bac | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_314 | StmtNode | assignment | 0x3c8bac | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c8bb4 | 158 |
| expr_317 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x3c8bb4 | 159 |
| expr_319 | ExprNode | None (ram, 0x3c8c0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c8bb4 | 160 |
| expr_321 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c8bb8 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | load | 0x3c8bbc | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c8bbc | 163 |
| expr_327 | ExprNode | (unique, 0x10000207, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c8bbc | 164 |
| expr_329 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100004c6, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c8bbc | 165 |
| expr_331 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x10000207, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c8bbc | 166 |
| expr_333 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100004ce, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3c8bc0 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c8bc0 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c8bc4 | 169 |
| expr_339 | ExprNode | (register, 0x100, 1) (unique, 0x100004d6, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c8bc4 | 170 |
| expr_341 | ExprNode | (unique, 0x100004d6, 4) (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x3c8bc8 | 171 |
| expr_343 | ExprNode | None (ram, 0x3c8bf8, 1), (register, 0x100, 1) | — | — |
| stmt_344 | StmtNode | load | 0x3c8bcc | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c8bcc | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x3c8bd0 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c8bd0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000022f, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c8bd0 | 176 |
| expr_353 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004f6, 8), (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c8bd0 | 177 |
| expr_355 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c8bd0 | 178 |
| expr_357 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3c8bd4 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000506, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c8bd4 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c8bd4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000506, 8) (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c8bd8 | 182 |
| expr_365 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (unique, 0x1000050e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c8bd8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000050e, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x3c8bdc | 184 |
| expr_369 | ExprNode | None (ram, 0x3c8bac, 1), (register, 0x100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c8bdc | 185 |
| expr_371 | ExprNode | (unique, 0x1000041e, 8) (register, 0x4040, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3c8be0 | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000512, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c8be0 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c8be0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000512, 8) (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c8be4 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (register, 0x40a8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c8be8 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | store | 0x3c8bec | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c8bec | 192 |
| expr_385 | ExprNode | (unique, 0x10000257, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c8bec | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000257, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_388 | StmtNode | assignment | 0x3c8bf0 | 194 |
| expr_389 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40a8, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x3c8bf0 | 195 |
| expr_391 | ExprNode | None (ram, 0x3c8bac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c8bf0 | 196 |
| expr_393 | ExprNode | (register, 0x40a8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c8bf0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000426, 8) (register, 0x4040, 8) | — | — |
| stmt_396 | StmtNode | load | 0x3c8bf8 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c8bf8 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3c8bfc | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c8bfc | 201 |
| expr_403 | ExprNode | (unique, 0x10000277, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c8bfc | 202 |
| expr_405 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100004da, 8), (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3c8bfc | 203 |
| expr_407 | ExprNode | (unique, 0x100004da, 8) (unique, 0x10000277, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c8bfc | 204 |
| expr_409 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100004e2, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3c8c00 | 205 |
| expr_411 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (unique, 0x100004ea, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c8c00 | 206 |
| expr_413 | ExprNode | (unique, 0x100004ea, 4) (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x3c8c04 | 207 |
| expr_415 | ExprNode | None (ram, 0x3c8ba8, 1), (register, 0x100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c8c10 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c8c14 | 209 |
| expr_419 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (const, 0x268, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3c8c14 | 210 |
| expr_421 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c8c14 | 211 |
| expr_423 | ExprNode | (unique, 0x1000051a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c8c14 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000522, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c8c18 | 213 |
| expr_427 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000052a, 8), (register, 0x4048, 8) | — | — |
| stmt_428 | StmtNode | load | 0x3c8c18 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c8c18 | 215 |
| expr_431 | ExprNode | (unique, 0x1000052a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c8c18 | 216 |
| expr_433 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000532, 8) | — | — |
| stmt_434 | StmtNode | call | 0x3c8c1c | 217 |
| expr_435 | ExprNode | (unique, 0x1000053a, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3c8c1c | 218 |
| expr_437 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x1da, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c8c1c | 219 |
| expr_439 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x1da, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c8c1c | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0x1da, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3c8c1c | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x1da, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c8c1c | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x1da, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c8c1c | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffd98, 4) (stack, 0xfffffffffffffd98, 4), (const, 0x1da, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3c8c1c | 224 |
| expr_449 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1da, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c8c1c | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (unique, 0x1000053a, 8) | — | — |
| stmt_452 | StmtNode | store | 0x3c8c20 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000542, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3c8c20 | 227 |
| expr_455 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x1dc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c8c20 | 228 |
| expr_457 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x1dc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c8c20 | 229 |
| expr_459 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1dc, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3c8c20 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3c8c20 | 231 |
| expr_463 | ExprNode | (unique, 0x10000542, 8) (register, 0x4040, 8) | — | — |
| stmt_464 | StmtNode | store | 0x3c8c24 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000054a, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3c8c24 | 233 |
| expr_467 | ExprNode | (ram, 0x99b204, 4) (ram, 0x99b204, 4), (const, 0x1de, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3c8c24 | 234 |
| expr_469 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x1de, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3c8c24 | 235 |
| expr_471 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1de, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3c8c24 | 236 |
| expr_473 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3c8c24 | 237 |
| expr_475 | ExprNode | (unique, 0x1000054a, 8) (register, 0x4000, 8) | — | — |
| stmt_476 | StmtNode | load | 0x3c8c28 | 238 |
| expr_477 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8a80 | (register, 0x4040, 8) = int_sext((ram, 0x99b204, 4)) | (register, 0x4040, 8) | (ram, 0x99b204, 4) | inferred |
| 1 | 0x3c8a88 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c8a88 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c8a88 | (unique, 0x24100, 8) = ptradd((unique, 0x1000035e, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000035e, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3c8a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000046e, 8) | exact |
| 5 | 0x3c8a8c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3c8a8c | (unique, 0x1000046e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000046e, 8) | (unique, 0xc200, 8) | inferred |
| 7 | 0x3c8a90 | (register, 0x4000, 8) = (register, 0x4040, 8)() | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x3c8a90 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x3c, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x3c8a90 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x3c, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x3c8a90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 11 | 0x3c8a94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3c8a94 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8c7c, 1) |  | (ram, 0x3c8c7c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3c8a98 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000476, 8) | exact |
| 14 | 0x3c8a98 | (unique, 0x10000476, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000476, 8) | (unique, 0x24100, 8) | inferred |
| 15 | 0x3c8a9c | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3c8a9c | if ((unique, 0x31600, 1)) goto (ram, 0x3c8c80, 1) |  | (ram, 0x3c8c80, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3c8aa4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 18 | 0x3c8aa4 | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 19 | 0x3c8aa4 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x10, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x10, 8) | inferred |
| 20 | 0x3c8aa4 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3c8aa8 | (unique, 0x10000347, 1) = int_notequal((unique, 0x1000033f, 8), (unique, 0x1000047e, 8)) | (unique, 0x10000347, 1) | (unique, 0x1000033f, 8), (unique, 0x1000047e, 8) | inferred |
| 22 | 0x3c8aa8 | (unique, 0x1000047e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000047e, 8) | (register, 0x40a0, 8) | inferred |
| 23 | 0x3c8aac | if ((unique, 0x10000347, 1)) goto (ram, 0x3c8b10, 1) |  | (ram, 0x3c8b10, 1), (unique, 0x10000347, 1) | inferred |
| 24 | 0x3c8aac | (unique, 0x10000466, 8) = phi((unique, 0x10000446, 8), (unique, 0x1000044e, 8), (unique, 0x10000456, 8), (unique, 0x1000045e, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000446, 8), (unique, 0x1000044e, 8), (unique, 0x100004... | inferred |
| 25 | 0x3c8aac | (unique, 0x10000348, 4) = phi((ram, 0x99b204, 4), (unique, 0x10000348, 4), (unique, 0x10000348, 4), (ram, 0x99b204, 4)) | (unique, 0x10000348, 4) | (ram, 0x99b204, 4), (unique, 0x10000348, 4), (unique, 0x10000348, 4... | inferred |
| 26 | 0x3c8aac | (unique, 0x1000034c, 4) = phi((ram, 0x99b280, 4), (unique, 0x1000034c, 4), (unique, 0x1000034c, 4), (ram, 0x99b280, 4)) | (unique, 0x1000034c, 4) | (ram, 0x99b280, 4), (unique, 0x1000034c, 4), (unique, 0x1000034c, 4... | inferred |
| 27 | 0x3c8aac | (unique, 0x10000350, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000350, 8), (unique, 0x10000350, 8), (ram, 0x99a358, 8)) | (unique, 0x10000350, 8) | (ram, 0x99a358, 8), (unique, 0x10000350, 8), (unique, 0x10000350, 8... | inferred |
| 28 | 0x3c8aac | (unique, 0x10000446, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000446, 8) | (register, 0x40a8, 8) | inferred |
| 29 | 0x3c8aac | (unique, 0x1000033f, 8) = copy((unique, 0x10000466, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000466, 8) | inferred |
| 30 | 0x3c8ac0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 31 | 0x3c8ac0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 32 | 0x3c8ac0 | (unique, 0x10000127, 8) = ptradd((unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 33 | 0x3c8ac0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3c8ac0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3c8ac4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3c8ac4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8b08, 1) |  | (ram, 0x3c8b08, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x3c8ac4 | (unique, 0x1000044e, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000044e, 8) | (unique, 0x48700, 8) | inferred |
| 38 | 0x3c8ac8 | (unique, 0x1000013f, 8) = ptradd((unique, 0x1000033f, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000033f, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 39 | 0x3c8ac8 | (register, 0x4008, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3c8acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 41 | 0x3c8acc | (unique, 0xc200, 8) = ptradd((unique, 0x1000033f, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x3c8acc | (unique, 0x10000157, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3c8ad0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3c8ad0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8b08, 1) |  | (ram, 0x3c8b08, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x3c8ad0 | (unique, 0x10000456, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000456, 8) | (unique, 0x48700, 8) | inferred |
| 46 | 0x3c8ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x3c8ad4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3c8ad8 | *((unique, 0x10000167, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x48700, 8) | exact |
| 49 | 0x3c8ad8 | (ram, 0x99b204, 4) = indirect((unique, 0x10000348, 4), (const, 0x65, 4)) | (ram, 0x99b204, 4) | (unique, 0x10000348, 4), (const, 0x65, 4) | inferred |
| 50 | 0x3c8ad8 | (ram, 0x99b280, 4) = indirect((unique, 0x1000034c, 4), (const, 0x65, 4)) | (ram, 0x99b280, 4) | (unique, 0x1000034c, 4), (const, 0x65, 4) | inferred |
| 51 | 0x3c8ad8 | (ram, 0x99a358, 8) = indirect((unique, 0x10000350, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000350, 8), (const, 0x65, 4) | inferred |
| 52 | 0x3c8ad8 | (unique, 0x10000167, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3c8adc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 54 | 0x3c8adc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 55 | 0x3c8adc | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3c8adc | (unique, 0x48500, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000033f, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3c8ae0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 58 | 0x3c8ae0 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x6d, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x6d, 4) | inferred |
| 59 | 0x3c8ae0 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x6d, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x6d, 4) | inferred |
| 60 | 0x3c8ae0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 61 | 0x3c8ae0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3c8ae4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 63 | 0x3c8ae4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 64 | 0x3c8ae4 | (unique, 0x48500, 8) = ptradd((unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 65 | 0x3c8ae4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3c8ae8 | *((unique, 0x1000037e, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037e, 8), (unique, 0x48400, 8) | exact |
| 67 | 0x3c8ae8 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x75, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x75, 4) | inferred |
| 68 | 0x3c8ae8 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x75, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x75, 4) | inferred |
| 69 | 0x3c8ae8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 70 | 0x3c8ae8 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3c8aec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 72 | 0x3c8aec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 73 | 0x3c8aec | (unique, 0x48500, 8) = ptradd((unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x1000033f, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 74 | 0x3c8aec | (unique, 0x10000197, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3c8af0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 76 | 0x3c8af0 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x7d, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x7d, 4) | inferred |
| 77 | 0x3c8af0 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x7d, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x7d, 4) | inferred |
| 78 | 0x3c8af0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 79 | 0x3c8af0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3c8af8 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 81 | 0x3c8afc | (unique, 0x1000048e, 8) = (unique, 0x10000486, 8) + (const, 0x270, 8) | (unique, 0x1000048e, 8) | (unique, 0x10000486, 8), (const, 0x270, 8) | exact |
| 82 | 0x3c8afc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x3c8afc | (unique, 0x10000486, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000486, 8) | (ram, 0x99a358, 8) | inferred |
| 84 | 0x3c8afc | (unique, 0xc200, 8) = cast((unique, 0x1000048e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048e, 8) | inferred |
| 85 | 0x3c8b00 | (unique, 0x1000049e, 8) = (unique, 0x10000496, 8) + (register, 0x4048, 8) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (register, 0x4048, 8) | exact |
| 86 | 0x3c8b00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x3c8b00 | (unique, 0x10000496, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000496, 8) | (ram, 0x99a358, 8) | inferred |
| 88 | 0x3c8b00 | (unique, 0xe300, 8) = cast((unique, 0x1000049e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000049e, 8) | inferred |
| 89 | 0x3c8b04 | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x3c8b04 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x8c, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x8c, 4) | inferred |
| 91 | 0x3c8b04 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x8c, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x8c, 4) | inferred |
| 92 | 0x3c8b04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 93 | 0x3c8b04 | (unique, 0x1000045e, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000045e, 8) | (unique, 0x48700, 8) | inferred |
| 94 | 0x3c8b14 | (register, 0x4000, 8) = (ram, 0x32c580, 8)((unique, 0x100004a6, 8)) | (register, 0x4000, 8) | (ram, 0x32c580, 8), (unique, 0x100004a6, 8) | inferred |
| 95 | 0x3c8b14 | (ram, 0x99b204, 4) = indirect((unique, 0x10000348, 4), (const, 0x9a, 4)) | (ram, 0x99b204, 4) | (unique, 0x10000348, 4), (const, 0x9a, 4) | inferred |
| 96 | 0x3c8b14 | (ram, 0x99b280, 4) = indirect((unique, 0x1000034c, 4), (const, 0x9a, 4)) | (ram, 0x99b280, 4) | (unique, 0x1000034c, 4), (const, 0x9a, 4) | inferred |
| 97 | 0x3c8b14 | (ram, 0x99a358, 8) = indirect((unique, 0x10000350, 8), (const, 0x9a, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000350, 8), (const, 0x9a, 4) | inferred |
| 98 | 0x3c8b14 | (unique, 0x100004a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x3c8b18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x3c8b18 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3c8b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3c8b20 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x3c8b2c | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3c8b2c | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3c8b2c | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3c8b2c | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x4, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x4, 8) | inferred |
| 107 | 0x3c8b2c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 108 | 0x3c8b2c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 109 | 0x3c8b3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x3c8b3c | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3c8b3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3c8b48 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3c8b48 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3c8b48 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3c8b48 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x4, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x4, 8) | inferred |
| 116 | 0x3c8b48 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 117 | 0x3c8b48 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 118 | 0x3c8b50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x3c8b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 120 | 0x3c8b58 | (register, 0x5000, 4) = float_sub((unique, 0x100004ae, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x100004ae, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x3c8b58 | (unique, 0x100004ae, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004ae, 4) | (register, 0x4040, 4) | inferred |
| 122 | 0x3c8b5c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x100004b2, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x100004b2, 4) | inferred |
| 123 | 0x3c8b5c | (unique, 0x100004b2, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004b2, 4) | (register, 0x4040, 4) | inferred |
| 124 | 0x3c8b70 | (register, 0x5000, 4) = float_sub((unique, 0x100004b6, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x100004b6, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x3c8b70 | (unique, 0x100004b6, 4) = cast((register, 0x4044, 4)) | (unique, 0x100004b6, 4) | (register, 0x4044, 4) | inferred |
| 126 | 0x3c8b74 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x100004ba, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x100004ba, 4) | inferred |
| 127 | 0x3c8b74 | (unique, 0x100004ba, 4) = cast((register, 0x4044, 4)) | (unique, 0x100004ba, 4) | (register, 0x4044, 4) | inferred |
| 128 | 0x3c8b78 | (stack, 0xfffffffffffffd90, 8) = piece((stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4) | inferred |
| 129 | 0x3c8b78 | (stack, 0xfffffffffffffd94, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffd94, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x3c8b78 | (stack, 0xfffffffffffffd90, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffd90, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x3c8b7c | (stack, 0xfffffffffffffd80, 8) = piece((stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd80, 4) | inferred |
| 132 | 0x3c8b7c | (stack, 0xfffffffffffffd84, 4) = copy((register, 0x5040, 4)) | (stack, 0xfffffffffffffd84, 4) | (register, 0x5040, 4) | inferred |
| 133 | 0x3c8b7c | (stack, 0xfffffffffffffd80, 4) = copy((register, 0x5040, 4)) | (stack, 0xfffffffffffffd80, 4) | (register, 0x5040, 4) | inferred |
| 134 | 0x3c8b8c | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x3c8b90 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x48f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x48f00, 4) | inferred |
| 136 | 0x3c8b94 | (stack, 0xfffffffffffffd98, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffd98, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x3c8b98 | (stack, 0xfffffffffffffd88, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffd88, 4) | (register, 0x5020, 4) | inferred |
| 138 | 0x3c8b9c | (unique, 0x100004be, 8) = (register, 0x40b8, 8) + (const, 0x28, 8) | (unique, 0x100004be, 8) | (register, 0x40b8, 8), (const, 0x28, 8) | exact |
| 139 | 0x3c8b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x3c8b9c | (unique, 0xc200, 8) = cast((unique, 0x100004be, 8)) | (unique, 0xc200, 8) | (unique, 0x100004be, 8) | inferred |
| 141 | 0x3c8ba4 | branch((ram, 0x3c8bac, 1)) |  | (ram, 0x3c8bac, 1) | inferred |
| 142 | 0x3c8ba4 | (unique, 0x10000416, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000416, 8) | (register, 0x4040, 8) | inferred |
| 143 | 0x3c8ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ee, 8) | exact |
| 144 | 0x3c8ba8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 145 | 0x3c8ba8 | (unique, 0x10000436, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000436, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x3c8ba8 | (unique, 0x100004ee, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004ee, 8) | (unique, 0xc200, 8) | inferred |
| 147 | 0x3c8bac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 148 | 0x3c8bac | (unique, 0x1000043e, 8) = phi((unique, 0x10000416, 8), (unique, 0x1000041e, 8), (unique, 0x10000426, 8), (unique, 0x1000042e, 8), (unique, 0x10000436, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000416, 8), (unique, 0x1000041e, 8), (unique, 0x100004... | inferred |
| 149 | 0x3c8bac | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x23700, 8),... | inferred |
| 150 | 0x3c8bac | (ram, 0x99b204, 4) = phi((ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0... | inferred |
| 151 | 0x3c8bac | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0... | inferred |
| 152 | 0x3c8bac | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (st... | inferred |
| 153 | 0x3c8bac | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (st... | inferred |
| 154 | 0x3c8bac | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (st... | inferred |
| 155 | 0x3c8bac | (stack, 0xfffffffffffffd98, 4) = phi((stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (st... | inferred |
| 156 | 0x3c8bac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 157 | 0x3c8bac | (register, 0x4040, 8) = copy((unique, 0x1000043e, 8)) | (register, 0x4040, 8) | (unique, 0x1000043e, 8) | inferred |
| 158 | 0x3c8bb4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 159 | 0x3c8bb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8c0c, 1) |  | (ram, 0x3c8c0c, 1), (unique, 0x30c00, 1) | inferred |
| 160 | 0x3c8bb4 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 161 | 0x3c8bb8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 162 | 0x3c8bbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 163 | 0x3c8bbc | (unique, 0x10000207, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x10000207, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 164 | 0x3c8bbc | (unique, 0x100004ce, 8) = (unique, 0x100004c6, 8) + (register, 0x4040, 8) | (unique, 0x100004ce, 8) | (unique, 0x100004c6, 8), (register, 0x4040, 8) | exact |
| 165 | 0x3c8bbc | (unique, 0x100004c6, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x100004c6, 8) | (unique, 0x10000207, 8) | inferred |
| 166 | 0x3c8bbc | (unique, 0x1a5b00, 8) = cast((unique, 0x100004ce, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100004ce, 8) | inferred |
| 167 | 0x3c8bc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x3c8bc0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 169 | 0x3c8bc4 | (register, 0x100, 1) = float_lessequal((unique, 0x100004d6, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100004d6, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x3c8bc4 | (unique, 0x100004d6, 4) = cast((register, 0x5020, 4)) | (unique, 0x100004d6, 4) | (register, 0x5020, 4) | inferred |
| 171 | 0x3c8bc8 | if ((register, 0x100, 1)) goto (ram, 0x3c8bf8, 1) |  | (ram, 0x3c8bf8, 1), (register, 0x100, 1) | inferred |
| 172 | 0x3c8bcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x3c8bcc | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 174 | 0x3c8bd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 175 | 0x3c8bd0 | (unique, 0x1000022f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (unique, 0x1000022f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 176 | 0x3c8bd0 | (unique, 0x100004fe, 8) = (unique, 0x100004f6, 8) + (register, 0x4040, 8) | (unique, 0x100004fe, 8) | (unique, 0x100004f6, 8), (register, 0x4040, 8) | exact |
| 177 | 0x3c8bd0 | (unique, 0x100004f6, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0x100004f6, 8) | (unique, 0x1000022f, 8) | inferred |
| 178 | 0x3c8bd0 | (unique, 0x1a5b00, 8) = cast((unique, 0x100004fe, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100004fe, 8) | inferred |
| 179 | 0x3c8bd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000506, 8) | exact |
| 180 | 0x3c8bd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 181 | 0x3c8bd4 | (unique, 0x10000506, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000506, 8) | (unique, 0xc200, 8) | inferred |
| 182 | 0x3c8bd8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x1000050e, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (unique, 0x1000050e, 4) | inferred |
| 183 | 0x3c8bd8 | (unique, 0x1000050e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000050e, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x3c8bdc | if ((register, 0x100, 1)) goto (ram, 0x3c8bac, 1) |  | (ram, 0x3c8bac, 1), (register, 0x100, 1) | inferred |
| 185 | 0x3c8bdc | (unique, 0x1000041e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000041e, 8) | (register, 0x4040, 8) | inferred |
| 186 | 0x3c8be0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000512, 8) | exact |
| 187 | 0x3c8be0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 188 | 0x3c8be0 | (unique, 0x10000512, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000512, 8) | (unique, 0xc200, 8) | inferred |
| 189 | 0x3c8be4 | (register, 0x4050, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x4050, 8) | (register, 0x40a8, 4) | inferred |
| 190 | 0x3c8be8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 191 | 0x3c8bec | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 192 | 0x3c8bec | (unique, 0x10000257, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x10000257, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 193 | 0x3c8bec | (unique, 0xe300, 8) = ptradd((unique, 0x10000257, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000257, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 194 | 0x3c8bf0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40a8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40a8, 4) | inferred |
| 195 | 0x3c8bf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8bac, 1) |  | (ram, 0x3c8bac, 1), (unique, 0x30c00, 1) | inferred |
| 196 | 0x3c8bf0 | (register, 0x40a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 197 | 0x3c8bf0 | (unique, 0x10000426, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000426, 8) | (register, 0x4040, 8) | inferred |
| 198 | 0x3c8bf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x3c8bf8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 200 | 0x3c8bfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 201 | 0x3c8bfc | (unique, 0x10000277, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (unique, 0x10000277, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 202 | 0x3c8bfc | (unique, 0x100004e2, 8) = (unique, 0x100004da, 8) + (register, 0x4040, 8) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (register, 0x4040, 8) | exact |
| 203 | 0x3c8bfc | (unique, 0x100004da, 8) = cast((unique, 0x10000277, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000277, 8) | inferred |
| 204 | 0x3c8bfc | (unique, 0x1a5b00, 8) = cast((unique, 0x100004e2, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100004e2, 8) | inferred |
| 205 | 0x3c8c00 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x100004ea, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (unique, 0x100004ea, 4) | inferred |
| 206 | 0x3c8c00 | (unique, 0x100004ea, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004ea, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x3c8c04 | if ((register, 0x100, 1)) goto (ram, 0x3c8ba8, 1) |  | (ram, 0x3c8ba8, 1), (register, 0x100, 1) | inferred |
| 208 | 0x3c8c10 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 209 | 0x3c8c14 | (unique, 0x10000522, 8) = (unique, 0x1000051a, 8) + (const, 0x268, 8) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x268, 8) | exact |
| 210 | 0x3c8c14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x3c8c14 | (unique, 0x1000051a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000051a, 8) | (ram, 0x99a358, 8) | inferred |
| 212 | 0x3c8c14 | (unique, 0xc200, 8) = cast((unique, 0x10000522, 8)) | (unique, 0xc200, 8) | (unique, 0x10000522, 8) | inferred |
| 213 | 0x3c8c18 | (unique, 0x10000532, 8) = (unique, 0x1000052a, 8) + (register, 0x4048, 8) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (register, 0x4048, 8) | exact |
| 214 | 0x3c8c18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 215 | 0x3c8c18 | (unique, 0x1000052a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000052a, 8) | (ram, 0x99a358, 8) | inferred |
| 216 | 0x3c8c18 | (unique, 0xe300, 8) = cast((unique, 0x10000532, 8)) | (unique, 0xe300, 8) | (unique, 0x10000532, 8) | inferred |
| 217 | 0x3c8c1c | (unique, 0x1000053a, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000053a, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 218 | 0x3c8c1c | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x1da, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x1da, 4) | inferred |
| 219 | 0x3c8c1c | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x1da, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x1da, 4) | inferred |
| 220 | 0x3c8c1c | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x1da, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x1da, 4) | inferred |
| 221 | 0x3c8c1c | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1da, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1da, 4) | inferred |
| 222 | 0x3c8c1c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x1da, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x1da, 4) | inferred |
| 223 | 0x3c8c1c | (stack, 0xfffffffffffffd98, 4) = indirect((stack, 0xfffffffffffffd98, 4), (const, 0x1da, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (const, 0x1da, 4) | inferred |
| 224 | 0x3c8c1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1da, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1da, 4) | inferred |
| 225 | 0x3c8c1c | (register, 0x4000, 8) = cast((unique, 0x1000053a, 8)) | (register, 0x4000, 8) | (unique, 0x1000053a, 8) | inferred |
| 226 | 0x3c8c20 | *((unique, 0xc200, 8)) = (unique, 0x10000542, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000542, 8) | exact |
| 227 | 0x3c8c20 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x1dc, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x1dc, 4) | inferred |
| 228 | 0x3c8c20 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x1dc, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x1dc, 4) | inferred |
| 229 | 0x3c8c20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1dc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1dc, 4) | inferred |
| 230 | 0x3c8c20 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 231 | 0x3c8c20 | (unique, 0x10000542, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000542, 8) | (register, 0x4040, 8) | inferred |
| 232 | 0x3c8c24 | *((unique, 0xc200, 8)) = (unique, 0x1000054a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000054a, 8) | exact |
| 233 | 0x3c8c24 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x1de, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x1de, 4) | inferred |
| 234 | 0x3c8c24 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x1de, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x1de, 4) | inferred |
| 235 | 0x3c8c24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1de, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1de, 4) | inferred |
| 236 | 0x3c8c24 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 237 | 0x3c8c24 | (unique, 0x1000054a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054a, 8) | (register, 0x4000, 8) | inferred |
| 238 | 0x3c8c28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x3c8c28 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x3c8c28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000297, 8), (const, 0x2, 8) | inferred |
| 241 | 0x3c8c2c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 242 | 0x3c8c30 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 243 | 0x3c8c34 | (register, 0x108, 1) = int_notequal((unique, 0x100000c9, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100000c9, 1), (const, 0x0, 1) | inferred |
| 244 | 0x3c8c34 | (unique, 0x100000c9, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000c9, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 245 | 0x3c8c38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 246 | 0x3c8c38 | (unique, 0x3b500, 8) = phi((unique, 0x10000406, 8), (unique, 0x1000040e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000406, 8), (unique, 0x1000040e, 8) | inferred |
| 247 | 0x3c8c38 | (unique, 0x10000406, 8) = copy((unique, 0x10000552, 8)) | (unique, 0x10000406, 8) | (unique, 0x10000552, 8) | inferred |
| 248 | 0x3c8c38 | (unique, 0x1000040e, 8) = copy((unique, 0x1000055a, 8)) | (unique, 0x1000040e, 8) | (unique, 0x1000055a, 8) | inferred |
| 249 | 0x3c8c38 | (unique, 0x10000552, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000552, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x3c8c38 | (unique, 0x1000055a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000055a, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x3c8c3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 252 | 0x3c8c40 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 253 | 0x3c8c40 | *((unique, 0x74100, 8)) = (unique, 0x10000562, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000562, 8) | exact |
| 254 | 0x3c8c40 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x200, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x200, 4) | inferred |
| 255 | 0x3c8c40 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x202, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x202, 4) | inferred |
| 256 | 0x3c8c40 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x200, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x200, 4) | inferred |
| 257 | 0x3c8c40 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x202, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x202, 4) | inferred |
| 258 | 0x3c8c40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x200, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x200, 4) | inferred |
| 259 | 0x3c8c40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x202, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x202, 4) | inferred |
| 260 | 0x3c8c40 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3c8c40 | (unique, 0x10000562, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000562, 8) | (unique, 0x3b500, 8) | inferred |
| 262 | 0x3c8c44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 263 | 0x3c8c48 | (unique, 0x1000056a, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000056a, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 264 | 0x3c8c48 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 265 | 0x3c8c48 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x206, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x206, 4) | inferred |
| 266 | 0x3c8c48 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x206, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x206, 4) | inferred |
| 267 | 0x3c8c48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x206, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x206, 4) | inferred |
| 268 | 0x3c8c48 | (unique, 0xc200, 8) = cast((unique, 0x1000056a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056a, 8) | inferred |
| 269 | 0x3c8c4c | *((unique, 0x3b500, 8)) = (unique, 0x10000572, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x10000572, 8) | exact |
| 270 | 0x3c8c4c | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x208, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x208, 4) | inferred |
| 271 | 0x3c8c4c | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x208, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x208, 4) | inferred |
| 272 | 0x3c8c4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x208, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x208, 4) | inferred |
| 273 | 0x3c8c4c | (unique, 0x10000572, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000572, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x3c8c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x3c8c50 | (unique, 0x100002bf, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 276 | 0x3c8c50 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x10, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x10, 8) | inferred |
| 277 | 0x3c8c50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c7, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3c8c54 | (unique, 0x1000057a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000057a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 279 | 0x3c8c54 | (unique, 0x23700, 8) = cast((unique, 0x1000057a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057a, 8) | inferred |
| 280 | 0x3c8c58 | *((unique, 0xef00, 8)) = (unique, 0x10000582, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000582, 8) | exact |
| 281 | 0x3c8c58 | *((unique, 0x74100, 8)) = (unique, 0x1000058a, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000058a, 8) | exact |
| 282 | 0x3c8c58 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x215, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x215, 4) | inferred |
| 283 | 0x3c8c58 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x217, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x217, 4) | inferred |
| 284 | 0x3c8c58 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x215, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x215, 4) | inferred |
| 285 | 0x3c8c58 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x217, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x217, 4) | inferred |
| 286 | 0x3c8c58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x215, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x215, 4) | inferred |
| 287 | 0x3c8c58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x217, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x217, 4) | inferred |
| 288 | 0x3c8c58 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 289 | 0x3c8c58 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 290 | 0x3c8c58 | (unique, 0x10000582, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000582, 8) | (register, 0x4040, 8) | inferred |
| 291 | 0x3c8c58 | (unique, 0x1000058a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000058a, 8) | (register, 0x40a0, 8) | inferred |
| 292 | 0x3c8c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x3c8c5c | (unique, 0x100002ef, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 294 | 0x3c8c5c | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x10, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x10, 8) | inferred |
| 295 | 0x3c8c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f7, 8), (const, 0x8, 8) | inferred |
| 296 | 0x3c8c60 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 297 | 0x3c8c60 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x21b, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x21b, 4) | inferred |
| 298 | 0x3c8c60 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x21b, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x21b, 4) | inferred |
| 299 | 0x3c8c60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21b, 4) | inferred |
| 300 | 0x3c8c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 301 | 0x3c8c64 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 302 | 0x3c8c64 | (ram, 0x99b204, 4) = indirect((ram, 0x99b204, 4), (const, 0x21d, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (const, 0x21d, 4) | inferred |
| 303 | 0x3c8c64 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x21d, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x21d, 4) | inferred |
| 304 | 0x3c8c64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21d, 4) | inferred |
| 305 | 0x3c8c64 | (unique, 0x1000030f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 306 | 0x3c8c64 | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x10, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x10, 8) | inferred |
| 307 | 0x3c8c64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000317, 8), (const, 0x8, 8) | inferred |
| 308 | 0x3c8c68 | (unique, 0xb700, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0xb700, 8) | (register, 0x40a8, 4) | inferred |
| 309 | 0x3c8c68 | (unique, 0x10000592, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000592, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 310 | 0x3c8c68 | (ram, 0x99b204, 4) = phi((ram, 0x99b204, 4), (ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (ram, 0x99b204, 4) | inferred |
| 311 | 0x3c8c68 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 312 | 0x3c8c68 | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8) | inferred |
| 313 | 0x3c8c68 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 314 | 0x3c8c68 | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 315 | 0x3c8c68 | (stack, 0xfffffffffffffd98, 4) = phi((stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)) | (stack, 0xfffffffffffffd98, 4) | (stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4) | inferred |
| 316 | 0x3c8c68 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 317 | 0x3c8c68 | (unique, 0x1000032f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x1000032f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 318 | 0x3c8c68 | (unique, 0xe300, 8) = ptradd((unique, 0x1000032f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000032f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3c8c68 | (register, 0x4040, 8) = cast((unique, 0x10000592, 8)) | (register, 0x4040, 8) | (unique, 0x10000592, 8) | inferred |
| 320 | 0x3c8c6c | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 321 | 0x3c8c70 | (register, 0x40a8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40a8, 8) | (unique, 0x78c00, 4) | inferred |
| 322 | 0x3c8c74 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000059a, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000059a, 4), (const, 0x0, 4) | inferred |
| 323 | 0x3c8c74 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8bac, 1) |  | (ram, 0x3c8bac, 1), (unique, 0x30c00, 1) | inferred |
| 324 | 0x3c8c74 | (unique, 0x1000042e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000042e, 8) | (register, 0x4040, 8) | inferred |
| 325 | 0x3c8c74 | (unique, 0x1000059a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000059a, 4) | (unique, 0x78c00, 4) | inferred |
| 326 | 0x3c8c7c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 327 | 0x3c8c80 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 328 | 0x3c8c80 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x3c8c80 | (ram, 0x99b204, 4) = phi((ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4), (ram, 0x99b204, 4), (ram, 0x99b204, 4) | inferred |
| 330 | 0x3c8c80 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 331 | 0x3c8c80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 332 | 0x3c8c80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 333 | 0x3c8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 334 | 0x3c8ca0 | (ram, 0x99b204, 4) = copy((ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4) | inferred |
| 335 | 0x3c8ca0 | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 336 | 0x3c8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 337 | 0x3c8ca0 | (ram, 0x99b204, 4) = copy((ram, 0x99b204, 4)) | (ram, 0x99b204, 4) | (ram, 0x99b204, 4) | inferred |
| 338 | 0x3c8ca0 | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 339 | 0x3c8ca0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 340 | 0x3c8ca0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined4 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined8 | local | 0 | 0 | 0 |
| -616 | local_268 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8a5c\n0x3c8a94"]
    BB1["Block 1\n0x3c8c7c\n0x3c8c7c"]
    BB2["Block 2\n0x3c8a98\n0x3c8a9c"]
    BB3["Block 3\n0x3c8aa0\n0x3c8aac"]
    BB4["Block 4\n0x3c8aac\n0x3c8aac"]
    BB5["Block 5\n0x3c8abc\n0x3c8ac4"]
    BB6["Block 6\n0x3c8ac8\n0x3c8ad0"]
    BB7["Block 7\n0x3c8ad4\n0x3c8b04"]
    BB8["Block 8\n0x3c8b10\n0x3c8ba4"]
    BB9["Block 9\n0x3c8bac\n0x3c8bb4"]
    BB10["Block 10\n0x3c8bb8\n0x3c8bc8"]
    BB11["Block 11\n0x3c8bf8\n0x3c8c04"]
    BB12["Block 12\n0x3c8ba8\n0x3c8ba8"]
    BB13["Block 13\n0x3c8bcc\n0x3c8bdc"]
    BB14["Block 14\n0x3c8be0\n0x3c8bf0"]
    BB15["Block 15\n0x3c8c0c\n0x3c8c38"]
    BB16["Block 16\n0x3c8c38\n0x3c8c38"]
    BB17["Block 17\n0x3c8c38\n0x3c8c64"]
    BB18["Block 18\n0x3c8c68\n0x3c8c74"]
    BB19["Block 19\n0x3c8c80\n0x3c8ca0"]
    BB20["Block 20\n0x3c8c80\n0x3c8ca0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB20
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB4
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB4
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB4
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"fallthrough"| BB9
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB9
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8a5c | 0x3c8a94 | 0 | 2 |
| 1 | 0x3c8c7c | 0x3c8c7c | 1 | 1 |
| 2 | 0x3c8a98 | 0x3c8a9c | 1 | 2 |
| 3 | 0x3c8aa0 | 0x3c8aac | 1 | 1 |
| 4 | 0x3c8aac | 0x3c8aac | 4 | 2 |
| 5 | 0x3c8abc | 0x3c8ac4 | 1 | 2 |
| 6 | 0x3c8ac8 | 0x3c8ad0 | 1 | 2 |
| 7 | 0x3c8ad4 | 0x3c8b04 | 1 | 1 |
| 8 | 0x3c8b10 | 0x3c8ba4 | 1 | 1 |
| 9 | 0x3c8bac | 0x3c8bb4 | 5 | 2 |
| 10 | 0x3c8bb8 | 0x3c8bc8 | 1 | 2 |
| 11 | 0x3c8bf8 | 0x3c8c04 | 1 | 2 |
| 12 | 0x3c8ba8 | 0x3c8ba8 | 1 | 1 |
| 13 | 0x3c8bcc | 0x3c8bdc | 1 | 2 |
| 14 | 0x3c8be0 | 0x3c8bf0 | 1 | 2 |
| 15 | 0x3c8c0c | 0x3c8c38 | 1 | 2 |
| 16 | 0x3c8c38 | 0x3c8c38 | 1 | 1 |
| 17 | 0x3c8c38 | 0x3c8c64 | 2 | 1 |
| 18 | 0x3c8c68 | 0x3c8c74 | 2 | 2 |
| 19 | 0x3c8c80 | 0x3c8ca0 | 1 | 0 |
| 20 | 0x3c8c80 | 0x3c8ca0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8a5c\n0x3c8a97"]
    BB1["Block 1\n0x3c8a98\n0x3c8a9f"]
    BB2["Block 2\n0x3c8aa0\n0x3c8aaf"]
    BB3["Block 3\n0x3c8ab0\n0x3c8abb"]
    BB4["Block 4\n0x3c8abc\n0x3c8ac7"]
    BB5["Block 5\n0x3c8ac8\n0x3c8ad3"]
    BB6["Block 6\n0x3c8ad4\n0x3c8b07"]
    BB7["Block 7\n0x3c8b08\n0x3c8b0f"]
    BB8["Block 8\n0x3c8b10\n0x3c8ba7"]
    BB9["Block 9\n0x3c8ba8\n0x3c8bab"]
    BB10["Block 10\n0x3c8bac\n0x3c8bb7"]
    BB11["Block 11\n0x3c8bb8\n0x3c8bcb"]
    BB12["Block 12\n0x3c8bcc\n0x3c8bdf"]
    BB13["Block 13\n0x3c8be0\n0x3c8bf3"]
    BB14["Block 14\n0x3c8bf4\n0x3c8bf7"]
    BB15["Block 15\n0x3c8bf8\n0x3c8c07"]
    BB16["Block 16\n0x3c8c08\n0x3c8c0b"]
    BB17["Block 17\n0x3c8c0c\n0x3c8c67"]
    BB18["Block 18\n0x3c8c68\n0x3c8c77"]
    BB19["Block 19\n0x3c8c78\n0x3c8c7b"]
    BB20["Block 20\n0x3c8c7c\n0x3c8c7f"]
    BB21["Block 21\n0x3c8c80\n0x3c8ca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB10
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8a5c | 0x3c8a97 | 15 |
| 1 | 0x3c8a98 | 0x3c8a9f | 2 |
| 2 | 0x3c8aa0 | 0x3c8aaf | 4 |
| 3 | 0x3c8ab0 | 0x3c8abb | 3 |
| 4 | 0x3c8abc | 0x3c8ac7 | 3 |
| 5 | 0x3c8ac8 | 0x3c8ad3 | 3 |
| 6 | 0x3c8ad4 | 0x3c8b07 | 13 |
| 7 | 0x3c8b08 | 0x3c8b0f | 2 |
| 8 | 0x3c8b10 | 0x3c8ba7 | 38 |
| 9 | 0x3c8ba8 | 0x3c8bab | 1 |
| 10 | 0x3c8bac | 0x3c8bb7 | 3 |
| 11 | 0x3c8bb8 | 0x3c8bcb | 5 |
| 12 | 0x3c8bcc | 0x3c8bdf | 5 |
| 13 | 0x3c8be0 | 0x3c8bf3 | 5 |
| 14 | 0x3c8bf4 | 0x3c8bf7 | 1 |
| 15 | 0x3c8bf8 | 0x3c8c07 | 4 |
| 16 | 0x3c8c08 | 0x3c8c0b | 1 |
| 17 | 0x3c8c0c | 0x3c8c67 | 23 |
| 18 | 0x3c8c68 | 0x3c8c77 | 4 |
| 19 | 0x3c8c78 | 0x3c8c7b | 1 |
| 20 | 0x3c8c7c | 0x3c8c7f | 1 |
| 21 | 0x3c8c80 | 0x3c8ca3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 9 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | RwObjectHasFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000037e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x32c580, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldAtomicSync["WorldAtomicSync"]
    None_callee[""]
    WorldAtomicSync --->|"indirect"| None_callee
    None_callee[""]
    WorldAtomicSync --->|"indirect"| None_callee
    RpAtomicGetWorldBoundingSphere_callee["RpAtomicGetWorldBoundingSphere"]
    WorldAtomicSync -->|"call"| RpAtomicGetWorldBoundingSphere_callee
    None_callee[""]
    WorldAtomicSync --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c8a90` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c8b04` | Yes | No |  |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x32c580` | `0x3c8b14` | No | Yes | RpAtomicGetWorldBoundingSphere |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c8c1c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b5e8` | — | — | INDIRECTION | No | Yes |
| `0x89a1f8` | — | — | DATA | No | Yes |
| `0x3c7528` | WorldInitAtomicExt | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | WorldAtomicSync | — | WRITE | Yes | Yes |
