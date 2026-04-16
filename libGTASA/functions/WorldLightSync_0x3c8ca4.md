# Function: `WorldLightSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8ca4` |
| **Signature** | `RwObjectHasFrame * WorldLightSync(RwObjectHasFrame * object)` |
| **Return Type** | `RwObjectHasFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x3c8ca4` .. `0x3c8eff` |

## Function Metadata

**Comment:**

baworobj.cpp:1099
DWARF DIE: 1d254b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8ca4
 * Signature: RwObjectHasFrame * WorldLightSync(RwObjectHasFrame * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: undefined4 | undefined4
 * TYPE: long * | long
 * TYPE: RwMatrix * | RwMatrix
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
 * TYPE: ulong | ulong
 * TYPE: RwFrame * | RwFrame
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: RwObjectHasFrame * | RwObjectHasFrame
 * TYPE: float[4] | float[4
 * TYPE: RwError[64] | RwError[64
 */

/* baworobj.cpp:1099
   DWARF DIE: 1d254b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObjectHasFrame * WorldLightSync(RwObjectHasFrame *object)

{
  RwUInt8 *pRVar1;
  RwLLLink *pRVar2;
  RwLLLink *pRVar3;
  long lVar4;
  RwMatrix *pRVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar11;
  undefined4 uVar12;
  RwError RVar9;
  RwError RVar10;
  int iVar13;
  RwFrame *frame;
  ulong uVar14;
  RwLLLink **ppRVar15;
  long *plVar16;
  float fVar17;
  float local_290 [4];
  float local_280 [4];
  RwError local_270 [64];
  
                    /* Unresolved local var: RpLight * light@[???]
                       Unresolved local var: RpWorldLightExt * lightExt@[???] */
  pRVar1 = &(object->object).type + lightExtOffset;
  lVar4 = (**(code **)(pRVar1 + 8))();
  if (lVar4 == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_270[0].pluginID = 0;
    local_270[0].errorCode = _rwerror(-0x7fffffea);
    RwErrorSet(local_270);
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpWorld * world@[???]
                       Unresolved local var: RwFrame * lightFrame@[???]
                       Unresolved local var: RpLightType type@[???] */
    if ((((char)(object->object).subType < '\0') && (lVar4 = *(long *)pRVar1, lVar4 != 0)) &&
       (frame = (object->object).parent, frame != (RwFrame *)0x0)) {
      ppRVar15 = &object[1].lFrame.prev;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpSector *[64] spaStack@[DW_OP_breg31(sp): +32]
                       Unresolved local var: RwInt32 nStack@[???]
                       Unresolved local var: RwReal radius@[???]
                       Unresolved local var: RpSector * sect@[???]
                       Unresolved local var: RwV3d inf@[???]
                       Unresolved local var: RwV3d sup@[???]
                       Begin: inline void LightDestroyTies(RpLight * light)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpLightTie * tie@[???] */
      fVar17 = *(float *)&object[1].object;
      pRVar3 = *ppRVar15;
      while (pRVar3 != (RwLLLink *)ppRVar15) {
        pRVar2 = pRVar3->next;
                    /* Begin: inline RwBool _rpLightTieDestroy(RpLightTie * tie) */
        pRVar3->prev->next = pRVar2;
        pRVar3->next->prev = pRVar3->prev;
        (pRVar3[-1].next)->next = pRVar3[-2].prev;
        (pRVar3[-2].prev)->prev = pRVar3[-1].next;
        (**(code **)((long)RwEngineInstance + 0x270))
                  (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0 + 8));
        pRVar3 = pRVar2;
      }
      pRVar5 = RwFrameGetLTM(frame);
      uVar14 = 0;
      uVar7 = (pRVar5->pos).x;
      uVar11 = (pRVar5->pos).y;
      uVar8 = (pRVar5->pos).x;
      uVar12 = (pRVar5->pos).y;
      local_280[1] = (float)uVar11 - fVar17;
      local_280[0] = (float)uVar7 - fVar17;
      local_290[1] = fVar17 + (float)uVar12;
      local_290[0] = fVar17 + (float)uVar8;
      local_280[2] = (pRVar5->pos).z - fVar17;
      local_290[2] = fVar17 + (pRVar5->pos).z;
      RVar10 = *(RwError *)(lVar4 + 0x28);
LAB_003c8dfc:
      do {
        do {
          while( true ) {
            RVar9 = RVar10;
            iVar13 = (int)uVar14;
            if (-1 < *(int *)RVar9) break;
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: RpLightTie * tie@[???] */
            plVar6 = (long *)(**(code **)((long)RwEngineInstance + 0x268))
                                       (*(undefined8 *)
                                         ((long)RwEngineInstance + (long)_ZL14worldObjModule_0 + 8))
            ;
            *(RwError *)(plVar6 + 5) = RVar9;
            plVar6[2] = (long)object;
            plVar16 = (long *)((long)RVar9 + 0x90);
            *plVar6 = *plVar16;
            plVar6[1] = (long)plVar16;
            *(long **)(*plVar16 + 8) = plVar6;
            *plVar16 = (long)plVar6;
            plVar6[3] = (long)object[1].lFrame.prev;
            plVar6[4] = (long)ppRVar15;
            (object[1].lFrame.prev)->prev = (RwLLLink *)(plVar6 + 3);
            object[1].lFrame.prev = (RwLLLink *)(plVar6 + 3);
LAB_003c8ea8:
            uVar14 = (ulong)(iVar13 - 1U);
            RVar10 = local_270[iVar13];
            if ((int)(iVar13 - 1U) < 0) {
              return object;
            }
          }
          lVar4 = (long)*(int *)RVar9;
          if (*(float *)((long)RVar9 + 0x18) <= *(float *)((long)local_280 + lVar4)) {
            if (*(float *)((long)local_290 + lVar4) <= *(float *)((long)RVar9 + 0x1c))
            goto LAB_003c8ea8;
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: RpPlaneSector * pspPlane@[???] */
            RVar10 = *(RwError *)((long)RVar9 + 0x10);
            goto LAB_003c8dfc;
          }
          RVar10 = *(RwError *)((long)RVar9 + 8);
        } while (*(float *)((long)local_290 + lVar4) <= *(float *)((long)RVar9 + 0x1c));
        uVar14 = (long)iVar13 + 1;
        local_270[uVar14] = *(RwError *)((long)RVar9 + 0x10);
      } while (-1 < (int)uVar14);
    }
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8ccc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b20c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c8cd4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c8cd4` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c8cd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000037a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3c8cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 5 | `0x3c8cd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3c8cd8` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 7 | `0x3c8cdc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x3c8cdc` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c8cdc` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c8cdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c8ce0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3c8ce0` | **CBRANCH** | `` | `(ram, 0x3c8ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3c8ce4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3c8ce4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c8ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c8ce8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000472, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 17 | `0x3c8ce8` | **CBRANCH** | `` | `(ram, 0x3c8ed8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c8ce8` | **CAST** | `(unique, 0x10000472, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 19 | `0x3c8cec` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 20 | `0x3c8cec` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 21 | `0x3c8cf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3c8cf0` | **CBRANCH** | `` | `(ram, 0x3c8ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3c8cf4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3c8cf4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c8cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c8cf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x3c8cf8` | **CBRANCH** | `` | `(ram, 0x3c8ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3c8d00` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 29 | `0x3c8d00` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3c8d00` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c8d00` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c8d04` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 33 | `0x3c8d04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3c8d04` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c8d04` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 36 | `0x3c8d08` | **INT_NOTEQUAL** | `(unique, 0x10000363, 1)` | `(unique, 0x1000035b, 8), (unique, 0x10000483, 8)` | Integer inequality comparison (!=) |
| 37 | `0x3c8d08` | **CAST** | `(unique, 0x10000483, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 38 | `0x3c8d0c` | **CBRANCH** | `` | `(ram, 0x3c8d64, 1), (unique, 0x10000363, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3c8d0c` | **MULTIEQUAL** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000045a, 8), (unique, 0x10000462, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c8d0c` | **MULTIEQUAL** | `(unique, 0x10000364, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c8d0c` | **MULTIEQUAL** | `(unique, 0x10000368, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3c8d0c` | **MULTIEQUAL** | `(unique, 0x1000036c, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3c8d0c` | **COPY** | `(unique, 0x1000045a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 44 | `0x3c8d1c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 45 | `0x3c8d1c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 46 | `0x3c8d1c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3c8d1c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000035b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c8d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 49 | `0x3c8d20` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(unique, 0x10000364, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c8d20` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x10000368, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c8d20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000036c, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c8d20` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3c8d24` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 54 | `0x3c8d24` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 55 | `0x3c8d24` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3c8d24` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000035b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3c8d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 58 | `0x3c8d28` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c8d28` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c8d28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3c8d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c8d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 63 | `0x3c8d2c` | **PTRADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000035b, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 64 | `0x3c8d2c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3c8d30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 66 | `0x3c8d30` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000035b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 67 | `0x3c8d30` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3c8d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8), (register, 0x4040, 8)` | Store value to memory address |
| 69 | `0x3c8d34` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3c8d34` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3c8d34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3c8d34` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3c8d38` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 74 | `0x3c8d38` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 75 | `0x3c8d38` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000035b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 76 | `0x3c8d38` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3c8d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 78 | `0x3c8d3c` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3c8d3c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3c8d3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3c8d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3c8d44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x3c8d48` | **INT_ADD** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x270, 8)` | Integer addition |
| 84 | `0x3c8d48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3c8d48` | **CAST** | `(unique, 0x1000048b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 86 | `0x3c8d48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 87 | `0x3c8d50` | **INT_ADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (unique, 0x100001cb, 8)` | Integer addition |
| 88 | `0x3c8d50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x3c8d50` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 90 | `0x3c8d50` | **CAST** | `(unique, 0x1000049b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 91 | `0x3c8d50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004a3, 8)` | Type cast without changing bit representation |
| 92 | `0x3c8d54` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x3c8d54` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3c8d54` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3c8d54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3c8d60` | **COPY** | `(unique, 0x10000462, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 97 | `0x3c8d68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 98 | `0x3c8d68` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(unique, 0x10000364, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3c8d68` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(unique, 0x10000368, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3c8d68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000036c, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3c8d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x3c8d6c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3c8d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3c8d74` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x3c8d80` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3c8d80` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3c8d80` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3c8d80` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3c8d80` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8)` | Load value from memory address |
| 110 | `0x3c8d80` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 111 | `0x3c8d90` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3c8d90` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3c8d90` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3c8d90` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3c8d90` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000412, 8)` | Load value from memory address |
| 116 | `0x3c8d90` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 117 | `0x3c8da0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100004ab, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 118 | `0x3c8da0` | **CAST** | `(unique, 0x100004ab, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 119 | `0x3c8da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x3c8da4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3c8da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3c8db0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x100004af, 4)` | Floating-point addition |
| 123 | `0x3c8db0` | **CAST** | `(unique, 0x100004af, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 124 | `0x3c8dbc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100004b3, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 125 | `0x3c8dbc` | **CAST** | `(unique, 0x100004b3, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 126 | `0x3c8dc4` | **PIECE** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd80, 4)` | Concatenate two values into a larger one |
| 127 | `0x3c8dc4` | **COPY** | `(stack, 0xfffffffffffffd84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 128 | `0x3c8dc4` | **COPY** | `(stack, 0xfffffffffffffd80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 129 | `0x3c8dcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x100004b7, 4)` | Floating-point addition |
| 130 | `0x3c8dcc` | **CAST** | `(unique, 0x100004b7, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 131 | `0x3c8dd0` | **PIECE** | `(stack, 0xfffffffffffffd70, 8)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd70, 4)` | Concatenate two values into a larger one |
| 132 | `0x3c8dd0` | **COPY** | `(stack, 0xfffffffffffffd74, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 133 | `0x3c8dd0` | **COPY** | `(stack, 0xfffffffffffffd70, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 134 | `0x3c8dd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 135 | `0x3c8ddc` | **COPY** | `(stack, 0xfffffffffffffd88, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 136 | `0x3c8de4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 137 | `0x3c8de8` | **COPY** | `(stack, 0xfffffffffffffd78, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 138 | `0x3c8dec` | **INT_ADD** | `(unique, 0x100004bb, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Integer addition |
| 139 | `0x3c8dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x3c8dec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 141 | `0x3c8df4` | **BRANCH** | `` | `(ram, 0x3c8dfc, 1)` | Unconditional jump to target address |
| 142 | `0x3c8df4` | **COPY** | `(unique, 0x1000042a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 143 | `0x3c8df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x3c8df8` | **INT_ADD** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (const, 0x10, 8)` | Integer addition |
| 145 | `0x3c8df8` | **COPY** | `(unique, 0x1000044a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 146 | `0x3c8df8` | **CAST** | `(unique, 0x1000050b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 147 | `0x3c8df8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 148 | `0x3c8dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 149 | `0x3c8dfc` | **MULTIEQUAL** | `(unique, 0x10000452, 8)` | `(unique, 0x1000042a, 8), (unique, 0x10000432, 8), (unique, 0x1000043a...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3c8dfc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3c8dfc` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3c8dfc` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3c8dfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 8)` | `(stack, 0xfffffffffffffd70, 8), (stack, 0xfffffffffffffd70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3c8dfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3c8dfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3c8dfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3c8dfc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3c8dfc` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000452, 8)` | Direct copy/assignment of a value |
| 159 | `0x3c8dfc` | **CAST** | `(unique, 0x100004c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 160 | `0x3c8e04` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 161 | `0x3c8e04` | **CBRANCH** | `` | `(ram, 0x3c8e5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3c8e04` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x3c8e08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x3c8e0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 165 | `0x3c8e0c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3c8e0c` | **INT_ADD** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (register, 0x4040, 8)` | Integer addition |
| 167 | `0x3c8e0c` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 168 | `0x3c8e0c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100004d3, 8)` | Type cast without changing bit representation |
| 169 | `0x3c8e10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x3c8e10` | **INT_ADD** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x18, 8)` | Integer addition |
| 171 | `0x3c8e10` | **CAST** | `(unique, 0x100004db, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 172 | `0x3c8e10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004e3, 8)` | Type cast without changing bit representation |
| 173 | `0x3c8e14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 174 | `0x3c8e18` | **CBRANCH** | `` | `(ram, 0x3c8e48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3c8e1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x3c8e1c` | **INT_ADD** | `(unique, 0x10000523, 8)` | `(unique, 0x1000051b, 8), (const, 0x1c, 8)` | Integer addition |
| 177 | `0x3c8e1c` | **CAST** | `(unique, 0x1000051b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 178 | `0x3c8e1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 179 | `0x3c8e20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 180 | `0x3c8e20` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd70, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3c8e20` | **INT_ADD** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (register, 0x4040, 8)` | Integer addition |
| 182 | `0x3c8e20` | **CAST** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 183 | `0x3c8e20` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000533, 8)` | Type cast without changing bit representation |
| 184 | `0x3c8e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x3c8e24` | **INT_ADD** | `(unique, 0x10000543, 8)` | `(unique, 0x1000053b, 8), (const, 0x8, 8)` | Integer addition |
| 186 | `0x3c8e24` | **CAST** | `(unique, 0x1000053b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 187 | `0x3c8e24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000543, 8)` | Type cast without changing bit representation |
| 188 | `0x3c8e28` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 189 | `0x3c8e2c` | **CBRANCH** | `` | `(ram, 0x3c8dfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3c8e2c` | **COPY** | `(unique, 0x10000432, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 191 | `0x3c8e30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x3c8e30` | **INT_ADD** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (const, 0x10, 8)` | Integer addition |
| 193 | `0x3c8e30` | **CAST** | `(unique, 0x1000054b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 194 | `0x3c8e30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000553, 8)` | Type cast without changing bit representation |
| 195 | `0x3c8e34` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 196 | `0x3c8e38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 197 | `0x3c8e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 198 | `0x3c8e3c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3c8e3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027b, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3c8e40` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 201 | `0x3c8e40` | **CBRANCH** | `` | `(ram, 0x3c8dfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3c8e40` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x3c8e40` | **COPY** | `(unique, 0x1000043a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 204 | `0x3c8e48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x3c8e48` | **INT_ADD** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (const, 0x1c, 8)` | Integer addition |
| 206 | `0x3c8e48` | **CAST** | `(unique, 0x100004eb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 207 | `0x3c8e48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004f3, 8)` | Type cast without changing bit representation |
| 208 | `0x3c8e4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 209 | `0x3c8e4c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd70, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3c8e4c` | **INT_ADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (register, 0x4040, 8)` | Integer addition |
| 211 | `0x3c8e4c` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 212 | `0x3c8e4c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 213 | `0x3c8e50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 214 | `0x3c8e54` | **CBRANCH** | `` | `(ram, 0x3c8df8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3c8e60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x3c8e64` | **INT_ADD** | `(unique, 0x10000563, 8)` | `(unique, 0x1000055b, 8), (const, 0x268, 8)` | Integer addition |
| 217 | `0x3c8e64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x3c8e64` | **CAST** | `(unique, 0x1000055b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 219 | `0x3c8e64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000563, 8)` | Type cast without changing bit representation |
| 220 | `0x3c8e6c` | **INT_ADD** | `(unique, 0x10000573, 8)` | `(unique, 0x1000056b, 8), (unique, 0x100002ab, 8)` | Integer addition |
| 221 | `0x3c8e6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x3c8e6c` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 223 | `0x3c8e6c` | **CAST** | `(unique, 0x1000056b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 224 | `0x3c8e6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000573, 8)` | Type cast without changing bit representation |
| 225 | `0x3c8e70` | **CALLIND** | `(unique, 0x1000057b, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 226 | `0x3c8e70` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3c8e70` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3c8e70` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 8)` | `(stack, 0xfffffffffffffd70, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3c8e70` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3c8e70` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3c8e70` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3c8e70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3c8e70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000057b, 8)` | Type cast without changing bit representation |
| 234 | `0x3c8e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 235 | `0x3c8e74` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3c8e74` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3c8e74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3c8e74` | **PTRADD** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3c8e74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000583, 8)` | Type cast without changing bit representation |
| 240 | `0x3c8e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000058b, 8)` | Store value to memory address |
| 241 | `0x3c8e78` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3c8e78` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3c8e78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3c8e78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3c8e78` | **CAST** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 246 | `0x3c8e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 247 | `0x3c8e7c` | **INT_ADD** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8), (const, 0x90, 8)` | Integer addition |
| 248 | `0x3c8e7c` | **CAST** | `(unique, 0x10000593, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 249 | `0x3c8e7c` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x1000059b, 8)` | Type cast without changing bit representation |
| 250 | `0x3c8e80` | **PTRADD** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3c8e80` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005a3, 8)` | Type cast without changing bit representation |
| 252 | `0x3c8e84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 253 | `0x3c8e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100005ab, 8)` | Store value to memory address |
| 254 | `0x3c8e84` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3c8e84` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3c8e84` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3c8e84` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3c8e84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3c8e84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3c8e84` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3c8e84` | **CAST** | `(unique, 0x100005ab, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 262 | `0x3c8e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 263 | `0x3c8e8c` | **INT_ADD** | `(unique, 0x100005b3, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 264 | `0x3c8e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 265 | `0x3c8e8c` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3c8e8c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3c8e8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3c8e8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005b3, 8)` | Type cast without changing bit representation |
| 269 | `0x3c8e90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x100005bb, 8)` | Store value to memory address |
| 270 | `0x3c8e90` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3c8e90` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3c8e90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3c8e90` | **CAST** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 274 | `0x3c8e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x3c8e94` | **PTRADD** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3c8e94` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3c8e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3c8e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c3, 8)` | Store value to memory address |
| 279 | `0x3c8e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100005cb, 8)` | Store value to memory address |
| 280 | `0x3c8e98` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3c8e98` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3c8e98` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3c8e98` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3c8e98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3c8e98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3c8e98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3c8e98` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x3c8e98` | **CAST** | `(unique, 0x100005c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 289 | `0x3c8e98` | **CAST** | `(unique, 0x100005cb, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 290 | `0x3c8e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 291 | `0x3c8e9c` | **PTRADD** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3c8e9c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3c8e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3c8ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 295 | `0x3c8ea0` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3c8ea0` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3c8ea0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3c8ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3c8ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 300 | `0x3c8ea4` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3c8ea4` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3c8ea4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3c8ea4` | **PTRADD** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3c8ea4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3c8ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3c8ea8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 307 | `0x3c8ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 308 | `0x3c8ea8` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3c8ea8` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3c8ea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 8)` | `(stack, 0xfffffffffffffd70, 8), (stack, 0xfffffffffffffd70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3c8ea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3c8ea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3c8ea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3c8ea8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3c8ea8` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3c8ea8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000343, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x3c8eac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 318 | `0x3c8eb0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 319 | `0x3c8eb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100005d3, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 320 | `0x3c8eb4` | **CBRANCH** | `` | `(ram, 0x3c8dfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3c8eb4` | **COPY** | `(unique, 0x10000442, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 322 | `0x3c8eb4` | **CAST** | `(unique, 0x100005d3, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 323 | `0x3c8ec4` | **COPY** | `(stack, 0xfffffffffffffd90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 324 | `0x3c8ec8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 325 | `0x3c8ec8` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3c8ec8` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3c8ec8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3c8ec8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3c8ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3c8ed4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 331 | `0x3c8ed4` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3c8ed4` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3c8ed4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3c8ed4` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(register, 0x4000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3c8ed4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3c8ed8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 337 | `0x3c8ed8` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3c8ed8` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3c8ed8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3c8ed8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 341 | `0x3c8efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 342 | `0x3c8efc` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |
| 343 | `0x3c8efc` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 344 | `0x3c8efc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 345 | `0x3c8efc` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |
| 346 | `0x3c8efc` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 347 | `0x3c8efc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 348 | `0x3c8efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_SLESS | Signed integer less-than (<) |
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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (unique, 0x1000035b, 8) | ? | — | 94 | 1579 | 1485 |
| pRVar3 | (unique, 0x1000045a, 8) | ? | — | 1579 | 1636 | 57 |
| pRVar3 | (unique, 0x10000462, 8) | ? | — | 1579 | 1637 | 58 |
| pRVar2 | (unique, 0x48400, 8) | ? | — | 105 | 1637 | 1532 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 1506 | 1640 | 134 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1617 | 1647 | 30 |
| plVar6 | (register, 0x4000, 8) | ? | — | 507 | 1683 | 1176 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 167 | 1621 | 1454 |
| lVar4 | (register, 0x4000, 8) | ? | — | 62 | 63 | 1 |
| lVar4 | (register, 0x4040, 8) | ? | — | 297 | 1556 | 1259 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 74 | 284 | 210 |
| uVar11 | (register, 0x4044, 4) | ? | — | 1618 | 1649 | 31 |
| RVar10 | (unique, 0x1000042a, 8) | ? | — | 831 | 1630 | 799 |
| RVar10 | (unique, 0x10000432, 8) | ? | — | 831 | 1631 | 800 |
| RVar10 | (unique, 0x1000043a, 8) | ? | — | 831 | 1632 | 801 |
| RVar10 | (unique, 0x10000442, 8) | ? | — | 831 | 1633 | 802 |
| RVar10 | (unique, 0x1000044a, 8) | ? | — | 831 | 1634 | 803 |
| RVar10 | (unique, 0x10000452, 8) | ? | — | 831 | 1635 | 804 |
| RVar10 | (register, 0x4040, 8) | ? | — | 339 | 1632 | 1293 |
| RVar9 | (register, 0x4040, 8) | ? | — | 492 | 1678 | 1186 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1624 | 1648 | 24 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 360 | 1599 | 1239 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 866 | 1069 | 203 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 173 | 866 | 693 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 463 | 866 | 403 |
| frame | (register, 0x40a0, 8) | ? | — | 78 | 167 | 89 |
| iVar13 | (register, 0x40a0, 4) | ? | — | 356 | 1069 | 713 |
| uVar12 | (register, 0x4044, 4) | ? | — | 1625 | 1650 | 25 |
| fVar17 | (register, 0x5100, 4) | ? | — | 85 | 277 | 192 |
| plVar16 | (register, 0x40d8, 8) | ? | — | 496 | 1681 | 1185 |
| object | (register, 0x4000, 8) | ? | — | 376 | 1677 | 1301 |
| ppRVar15 | (register, 0x40a8, 8) | ? | — | 83 | 1685 | 1602 |
| local_290 | (stack, 0xfffffffffffffd70, 8) | ? | — | 1146 | 1158 | 12 |
| local_290 | (stack, 0xfffffffffffffd70, 8) | ? | — | 1152 | 1160 | 8 |
| local_290 | (stack, 0xfffffffffffffd70, 8) | ? | — | 1152 | 1160 | 8 |
| local_290 | (stack, 0xfffffffffffffd70, 8) | ? | — | 1158 | 1160 | 2 |
| local_270 | (register, 0x4000, 4) | ? | — | 538 | 1235 | 697 |
| local_270 | (stack, 0xfffffffffffffd94, 4) | ? | — | 1235 | 1235 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1184 | 1196 | 12 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1190 | 1198 | 8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1190 | 1198 | 8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1196 | 1198 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | RwObjectHasFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| plVar6 | long * | (register, 0x4000, 8) |
| pRVar5 | RwMatrix * | (register, 0x4000, 8) |
| lVar4 | long | (register, 0x4000, 8) |
| object | RwObjectHasFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (unique, 0x1000035b, 8) | 0x3c8d0c | INT_NOTEQUAL@0x3c8d08, PTRSUB@0x3c8d1c, PTRSUB@0x3c8d1c, PTRSUB@0x3c8d24, PTRSUB@0x3c8d... |
| RVar10 | (unique, 0x10000452, 8) | 0x3c8dfc | COPY@0x3c8dfc |
| uVar14 | (register, 0x40a0, 8) | 0x3c8dfc | MULTIEQUAL@0x3c8dfc, MULTIEQUAL@0x3c8dfc, SUBPIECE@0x3c8e04 |
| local_290 | (stack, 0xfffffffffffffd70, 8) | 0x3c8dfc | MULTIEQUAL@0x3c8dfc, MULTIEQUAL@0x3c8dfc, MULTIEQUAL@0x3c8dfc, INDIRECT@0x3c8e70, MULTI... |
| local_290 | (stack, 0xfffffffffffffd70, 8) | 0x3c8ea8 | MULTIEQUAL@0x3c8dfc |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x3c8dfc | MULTIEQUAL@0x3c8dfc, MULTIEQUAL@0x3c8dfc, MULTIEQUAL@0x3c8dfc, INDIRECT@0x3c8e70, MULTI... |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x3c8ea8 | MULTIEQUAL@0x3c8dfc |

### SSA Def-Use Graph

Nodes: 42 | Edges: 151

## Decompiler AST

Nodes: 718 | Edges: 717

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8ca4 | — |
| block_1 | BlockNode | B1 | 0x3c8ebc | — |
| block_2 | BlockNode | B2 | 0x3c8ce4 | — |
| block_3 | BlockNode | B3 | 0x3c8cec | — |
| block_4 | BlockNode | B4 | 0x3c8cf4 | — |
| block_5 | BlockNode | B5 | 0x3c8cfc | — |
| block_6 | BlockNode | B6 | 0x3c8d0c | — |
| block_7 | BlockNode | B7 | 0x3c8d1c | — |
| block_8 | BlockNode | B8 | 0x3c8d64 | — |
| block_9 | BlockNode | B9 | 0x3c8dfc | — |
| block_10 | BlockNode | B10 | 0x3c8e08 | — |
| block_11 | BlockNode | B11 | 0x3c8e48 | — |
| block_12 | BlockNode | B12 | 0x3c8df8 | — |
| block_13 | BlockNode | B13 | 0x3c8e1c | — |
| block_14 | BlockNode | B14 | 0x3c8e30 | — |
| block_15 | BlockNode | B15 | 0x3c8e5c | — |
| block_16 | BlockNode | B16 | 0x3c8ea8 | — |
| block_17 | BlockNode | B17 | 0x3c8ed8 | — |
| block_18 | BlockNode | B18 | 0x3c8ed8 | — |
| stmt_0 | StmtNode | assignment | 0x3c8ccc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b20c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c8cd4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c8cd4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c8cd4 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000037a, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_8 | StmtNode | load | 0x3c8cd8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000046a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c8cd8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c8cd8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000046a, 8) (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3c8cdc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c8cdc | 8 |
| expr_17 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c8cdc | 9 |
| expr_19 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c8cdc | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c8ce0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3c8ce0 | 12 |
| expr_25 | ExprNode | None (ram, 0x3c8ebc, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3c8ce4 | 13 |
| expr_27 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c8ce4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c8ce4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011b, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c8ce8 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000472, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3c8ce8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3c8ed8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c8ce8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000472, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3c8cec | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c8cec | 20 |
| expr_41 | ExprNode | (unique, 0x10000473, 8) (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c8cf0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3c8cf0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3c8ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3c8cf4 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c8cf4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c8cf4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c8cf8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3c8cf8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3c8ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3c8d00 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c8d00 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c8d00 | 30 |
| expr_61 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c8d00 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c8d04 | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000047b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c8d04 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c8d04 | 34 |
| expr_69 | ExprNode | (unique, 0x10000163, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c8d04 | 35 |
| expr_71 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000163, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c8d08 | 36 |
| expr_73 | ExprNode | (unique, 0x10000363, 1) (unique, 0x1000035b, 8), (unique, 0x10000483, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c8d08 | 37 |
| expr_75 | ExprNode | (unique, 0x10000483, 8) (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3c8d0c | 38 |
| expr_77 | ExprNode | None (ram, 0x3c8d64, 1), (unique, 0x10000363, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c8d0c | 39 |
| expr_79 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000045a, 8), (unique, 0x10000462, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c8d0c | 40 |
| expr_81 | ExprNode | (unique, 0x10000364, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c8d0c | 41 |
| expr_83 | ExprNode | (unique, 0x10000368, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c8d0c | 42 |
| expr_85 | ExprNode | (unique, 0x1000036c, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c8d0c | 43 |
| expr_87 | ExprNode | (unique, 0x1000045a, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3c8d1c | 44 |
| expr_89 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3c8d1c | 45 |
| expr_91 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c8d1c | 46 |
| expr_93 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c8d1c | 47 |
| expr_95 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000035b, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3c8d20 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (unique, 0x48400, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c8d20 | 49 |
| expr_99 | ExprNode | (ram, 0x99b20c, 4) (unique, 0x10000364, 4), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c8d20 | 50 |
| expr_101 | ExprNode | (ram, 0x99b280, 4) (unique, 0x10000368, 4), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c8d20 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000036c, 8), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c8d20 | 52 |
| expr_105 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3c8d24 | 53 |
| expr_107 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3c8d24 | 54 |
| expr_109 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c8d24 | 55 |
| expr_111 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c8d24 | 56 |
| expr_113 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000035b, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3c8d28 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c8d28 | 58 |
| expr_117 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c8d28 | 59 |
| expr_119 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x77, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c8d28 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c8d28 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3c8d2c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c8d2c | 63 |
| expr_127 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000035b, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x3c8d2c | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (unique, 0x10000193, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3c8d30 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c8d30 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035b, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_134 | StmtNode | assignment | 0x3c8d30 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ab, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3c8d34 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003aa, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c8d34 | 69 |
| expr_139 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x7d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c8d34 | 70 |
| expr_141 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x7d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c8d34 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c8d34 | 72 |
| expr_145 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3c8d38 | 73 |
| expr_147 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3c8d38 | 74 |
| expr_149 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c8d38 | 75 |
| expr_151 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000035b, 8), (const, 0xffffffffffffffff, 8),... | — | — |
| stmt_152 | StmtNode | assignment | 0x3c8d38 | 76 |
| expr_153 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3c8d3c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c8d3c | 78 |
| expr_157 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c8d3c | 79 |
| expr_159 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c8d3c | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c8d3c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c8d44 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c8d48 | 83 |
| expr_167 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0x270, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3c8d48 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c8d48 | 85 |
| expr_171 | ExprNode | (unique, 0x1000048b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c8d48 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000493, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c8d50 | 87 |
| expr_175 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (unique, 0x100001cb, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3c8d50 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c8d50 | 89 |
| expr_179 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c8d50 | 90 |
| expr_181 | ExprNode | (unique, 0x1000049b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c8d50 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a3, 8) | — | — |
| stmt_184 | StmtNode | call | 0x3c8d54 | 92 |
| expr_185 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c8d54 | 93 |
| expr_187 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x98, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c8d54 | 94 |
| expr_189 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c8d54 | 95 |
| expr_191 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c8d60 | 96 |
| expr_193 | ExprNode | (unique, 0x10000462, 8) (unique, 0x48400, 8) | — | — |
| stmt_194 | StmtNode | call | 0x3c8d68 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c8d68 | 98 |
| expr_197 | ExprNode | (ram, 0x99b20c, 4) (unique, 0x10000364, 4), (const, 0xa7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c8d68 | 99 |
| expr_199 | ExprNode | (ram, 0x99b280, 4) (unique, 0x10000368, 4), (const, 0xa7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c8d68 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000036c, 8), (const, 0xa7, 4) | — | — |
| stmt_202 | StmtNode | load | 0x3c8d6c | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c8d6c | 102 |
| expr_205 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c8d6c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c8d74 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c8d80 | 105 |
| expr_211 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c8d80 | 106 |
| expr_213 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c8d80 | 107 |
| expr_215 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c8d80 | 108 |
| expr_217 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3c8d80 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003f2, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3c8d80 | 110 |
| expr_221 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000402, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c8d90 | 111 |
| expr_223 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c8d90 | 112 |
| expr_225 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c8d90 | 113 |
| expr_227 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c8d90 | 114 |
| expr_229 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3c8d90 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000412, 8) | — | — |
| stmt_232 | StmtNode | load | 0x3c8d90 | 116 |
| expr_233 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c8da0 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (unique, 0x100004ab, 4), (register, 0x5100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c8da0 | 118 |
| expr_237 | ExprNode | (unique, 0x100004ab, 4) (register, 0x4040, 4) | — | — |
| stmt_238 | StmtNode | load | 0x3c8da4 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c8da4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c8da4 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c8db0 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (unique, 0x100004af, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c8db0 | 123 |
| expr_247 | ExprNode | (unique, 0x100004af, 4) (register, 0x4040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c8dbc | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (unique, 0x100004b3, 4), (register, 0x5100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c8dbc | 125 |
| expr_251 | ExprNode | (unique, 0x100004b3, 4) (register, 0x4044, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c8dc4 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd84, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x3c8dc4 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffd84, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c8dc4 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffd80, 4) (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c8dcc | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (unique, 0x100004b7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c8dcc | 130 |
| expr_261 | ExprNode | (unique, 0x100004b7, 4) (register, 0x4044, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c8dd0 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffd70, 8) (stack, 0xfffffffffffffd74, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x3c8dd0 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffd74, 4) (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c8dd0 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffd70, 4) (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c8dd8 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (register, 0x5100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c8ddc | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffd88, 4) (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c8de4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c8de8 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffd78, 4) (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c8dec | 138 |
| expr_277 | ExprNode | (unique, 0x100004bb, 8) (register, 0x40b8, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | load | 0x3c8dec | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c8dec | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004bb, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x3c8df4 | 141 |
| expr_283 | ExprNode | None (ram, 0x3c8dfc, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c8df4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000042a, 8) (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3c8df8 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c8df8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000050b, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c8df8 | 145 |
| expr_291 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c8df8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c8df8 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000513, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3c8dfc | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004c3, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c8dfc | 149 |
| expr_299 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000042a, 8), (unique, 0x10000432, 8), (un... | — | — |
| stmt_300 | StmtNode | assignment | 0x3c8dfc | 150 |
| expr_301 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, ... | — | — |
| stmt_302 | StmtNode | assignment | 0x3c8dfc | 151 |
| expr_303 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4)... | — | — |
| stmt_304 | StmtNode | assignment | 0x3c8dfc | 152 |
| expr_305 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)... | — | — |
| stmt_306 | StmtNode | assignment | 0x3c8dfc | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffd70, 8) (stack, 0xfffffffffffffd70, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3c8dfc | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3c8dfc | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3c8dfc | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x3c8dfc | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_316 | StmtNode | assignment | 0x3c8dfc | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (unique, 0x10000452, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c8dfc | 159 |
| expr_319 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c8e04 | 160 |
| expr_321 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x3c8e04 | 161 |
| expr_323 | ExprNode | None (ram, 0x3c8e5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c8e04 | 162 |
| expr_325 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c8e08 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | load | 0x3c8e0c | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c8e0c | 165 |
| expr_331 | ExprNode | (unique, 0x1000022b, 8) (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c8e0c | 166 |
| expr_333 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c8e0c | 167 |
| expr_335 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c8e0c | 168 |
| expr_337 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100004d3, 8) | — | — |
| stmt_338 | StmtNode | load | 0x3c8e10 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c8e10 | 170 |
| expr_341 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c8e10 | 171 |
| expr_343 | ExprNode | (unique, 0x100004db, 8) (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c8e10 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e3, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c8e14 | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x3c8e18 | 174 |
| expr_349 | ExprNode | None (ram, 0x3c8e48, 1), (register, 0x100, 1) | — | — |
| stmt_350 | StmtNode | load | 0x3c8e1c | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c8e1c | 176 |
| expr_353 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000051b, 8), (const, 0x1c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c8e1c | 177 |
| expr_355 | ExprNode | (unique, 0x1000051b, 8) (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c8e1c | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000523, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3c8e20 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c8e20 | 180 |
| expr_361 | ExprNode | (unique, 0x10000253, 8) (register, 0x8, 8), (const, 0xfffffffffffffd70, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c8e20 | 181 |
| expr_363 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000052b, 8), (register, 0x4040, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c8e20 | 182 |
| expr_365 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000253, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c8e20 | 183 |
| expr_367 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000533, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3c8e24 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c8e24 | 185 |
| expr_371 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000053b, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c8e24 | 186 |
| expr_373 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4040, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c8e24 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000543, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c8e28 | 188 |
| expr_377 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x3c8e2c | 189 |
| expr_379 | ExprNode | None (ram, 0x3c8dfc, 1), (register, 0x100, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c8e2c | 190 |
| expr_381 | ExprNode | (unique, 0x10000432, 8) (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | load | 0x3c8e30 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c8e30 | 192 |
| expr_385 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000054b, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c8e30 | 193 |
| expr_387 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c8e30 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000553, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c8e34 | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c8e38 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3c8e3c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c8e3c | 198 |
| expr_397 | ExprNode | (unique, 0x1000027b, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c8e3c | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000027b, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_400 | StmtNode | assignment | 0x3c8e40 | 200 |
| expr_401 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40a0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x3c8e40 | 201 |
| expr_403 | ExprNode | None (ram, 0x3c8dfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c8e40 | 202 |
| expr_405 | ExprNode | (register, 0x40a0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3c8e40 | 203 |
| expr_407 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | load | 0x3c8e48 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3c8e48 | 205 |
| expr_411 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004eb, 8), (const, 0x1c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c8e48 | 206 |
| expr_413 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4040, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3c8e48 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f3, 8) | — | — |
| stmt_416 | StmtNode | load | 0x3c8e4c | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c8e4c | 209 |
| expr_419 | ExprNode | (unique, 0x1000029b, 8) (register, 0x8, 8), (const, 0xfffffffffffffd70, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c8e4c | 210 |
| expr_421 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (register, 0x4040, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c8e4c | 211 |
| expr_423 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c8e4c | 212 |
| expr_425 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000503, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c8e50 | 213 |
| expr_427 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x3c8e54 | 214 |
| expr_429 | ExprNode | None (ram, 0x3c8df8, 1), (register, 0x100, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c8e60 | 215 |
| expr_431 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c8e64 | 216 |
| expr_433 | ExprNode | (unique, 0x10000563, 8) (unique, 0x1000055b, 8), (const, 0x268, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3c8e64 | 217 |
| expr_435 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3c8e64 | 218 |
| expr_437 | ExprNode | (unique, 0x1000055b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c8e64 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000563, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c8e6c | 220 |
| expr_441 | ExprNode | (unique, 0x10000573, 8) (unique, 0x1000056b, 8), (unique, 0x100002ab, 8) | — | — |
| stmt_442 | StmtNode | load | 0x3c8e6c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c8e6c | 222 |
| expr_445 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c8e6c | 223 |
| expr_447 | ExprNode | (unique, 0x1000056b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3c8e6c | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000573, 8) | — | — |
| stmt_450 | StmtNode | call | 0x3c8e70 | 225 |
| expr_451 | ExprNode | (unique, 0x1000057b, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c8e70 | 226 |
| expr_453 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x1ea, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3c8e70 | 227 |
| expr_455 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x1ea, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c8e70 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffd70, 8) (stack, 0xfffffffffffffd70, 8), (const, 0x1ea, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c8e70 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffffd78, 4) (stack, 0xfffffffffffffd78, 4), (const, 0x1ea, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3c8e70 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffd80, 8) (stack, 0xfffffffffffffd80, 8), (const, 0x1ea, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3c8e70 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffd88, 4) (stack, 0xfffffffffffffd88, 4), (const, 0x1ea, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3c8e70 | 232 |
| expr_465 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1ea, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3c8e70 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (unique, 0x1000057b, 8) | — | — |
| stmt_468 | StmtNode | store | 0x3c8e74 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3c8e74 | 235 |
| expr_471 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x1ec, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3c8e74 | 236 |
| expr_473 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x1ec, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3c8e74 | 237 |
| expr_475 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1ec, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3c8e74 | 238 |
| expr_477 | ExprNode | (unique, 0x10000583, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3c8e74 | 239 |
| expr_479 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000583, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8ccc | (register, 0x4040, 8) = int_sext((ram, 0x99b20c, 4)) | (register, 0x4040, 8) | (ram, 0x99b20c, 4) | inferred |
| 1 | 0x3c8cd4 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c8cd4 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c8cd4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000037a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000037a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3c8cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 5 | 0x3c8cd8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3c8cd8 | (unique, 0x1000046a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000046a, 8) | (unique, 0xc200, 8) | inferred |
| 7 | 0x3c8cdc | (register, 0x4000, 8) = (register, 0x4040, 8)() | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x3c8cdc | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x3e, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x3e, 4) | inferred |
| 9 | 0x3c8cdc | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x3e, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x3e, 4) | inferred |
| 10 | 0x3c8cdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 11 | 0x3c8ce0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3c8ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8ebc, 1) |  | (ram, 0x3c8ebc, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3c8ce4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3c8ce4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c8ce4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011b, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3c8ce8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000472, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000472, 1), (const, 0x0, 1) | inferred |
| 17 | 0x3c8ce8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8ed8, 1) |  | (ram, 0x3c8ed8, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x3c8ce8 | (unique, 0x10000472, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000472, 1) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x3c8cec | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 20 | 0x3c8cec | (unique, 0x10000473, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000473, 8) | (unique, 0x24100, 8) | inferred |
| 21 | 0x3c8cf0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3c8cf0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8ed8, 1) |  | (ram, 0x3c8ed8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3c8cf4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3c8cf4 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c8cf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c8cf8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c8cf8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8ed8, 1) |  | (ram, 0x3c8ed8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x3c8d00 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 29 | 0x3c8d00 | (unique, 0x1000013b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 30 | 0x3c8d00 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x10, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x10, 8) | inferred |
| 31 | 0x3c8d00 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3c8d04 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000047b, 8) | exact |
| 33 | 0x3c8d04 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 34 | 0x3c8d04 | (unique, 0x10000163, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3c8d04 | (unique, 0x1000047b, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000163, 8) | inferred |
| 36 | 0x3c8d08 | (unique, 0x10000363, 1) = int_notequal((unique, 0x1000035b, 8), (unique, 0x10000483, 8)) | (unique, 0x10000363, 1) | (unique, 0x1000035b, 8), (unique, 0x10000483, 8) | inferred |
| 37 | 0x3c8d08 | (unique, 0x10000483, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000483, 8) | (register, 0x40a8, 8) | inferred |
| 38 | 0x3c8d0c | if ((unique, 0x10000363, 1)) goto (ram, 0x3c8d64, 1) |  | (ram, 0x3c8d64, 1), (unique, 0x10000363, 1) | inferred |
| 39 | 0x3c8d0c | (unique, 0x1000035b, 8) = phi((unique, 0x1000045a, 8), (unique, 0x10000462, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000045a, 8), (unique, 0x10000462, 8) | inferred |
| 40 | 0x3c8d0c | (unique, 0x10000364, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (unique, 0x10000364, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 41 | 0x3c8d0c | (unique, 0x10000368, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (unique, 0x10000368, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 42 | 0x3c8d0c | (unique, 0x1000036c, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000036c, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 43 | 0x3c8d0c | (unique, 0x1000045a, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000045a, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x3c8d1c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 45 | 0x3c8d1c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 46 | 0x3c8d1c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3c8d1c | (unique, 0x48500, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000035b, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3c8d20 | *((unique, 0x1000017b, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (unique, 0x48400, 8) | exact |
| 49 | 0x3c8d20 | (ram, 0x99b20c, 4) = indirect((unique, 0x10000364, 4), (const, 0x6f, 4)) | (ram, 0x99b20c, 4) | (unique, 0x10000364, 4), (const, 0x6f, 4) | inferred |
| 50 | 0x3c8d20 | (ram, 0x99b280, 4) = indirect((unique, 0x10000368, 4), (const, 0x6f, 4)) | (ram, 0x99b280, 4) | (unique, 0x10000368, 4), (const, 0x6f, 4) | inferred |
| 51 | 0x3c8d20 | (ram, 0x99a358, 8) = indirect((unique, 0x1000036c, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000036c, 8), (const, 0x6f, 4) | inferred |
| 52 | 0x3c8d20 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3c8d24 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 54 | 0x3c8d24 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 55 | 0x3c8d24 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3c8d24 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000035b, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3c8d28 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 58 | 0x3c8d28 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x77, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x77, 4) | inferred |
| 59 | 0x3c8d28 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x77, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x77, 4) | inferred |
| 60 | 0x3c8d28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 61 | 0x3c8d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3c8d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 63 | 0x3c8d2c | (unique, 0x10000193, 8) = ptradd((unique, 0x1000035b, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000035b, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 64 | 0x3c8d2c | (register, 0x4008, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000193, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3c8d30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 66 | 0x3c8d30 | (unique, 0xc200, 8) = ptradd((unique, 0x1000035b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035b, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 67 | 0x3c8d30 | (unique, 0x100001ab, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3c8d34 | *((unique, 0x100003aa, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100003aa, 8), (register, 0x4040, 8) | exact |
| 69 | 0x3c8d34 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x7d, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x7d, 4) | inferred |
| 70 | 0x3c8d34 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x7d, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x7d, 4) | inferred |
| 71 | 0x3c8d34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 72 | 0x3c8d34 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3c8d38 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 74 | 0x3c8d38 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 75 | 0x3c8d38 | (unique, 0x48500, 8) = ptradd((unique, 0x1000035b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x1000035b, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 76 | 0x3c8d38 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3c8d3c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 78 | 0x3c8d3c | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x85, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x85, 4) | inferred |
| 79 | 0x3c8d3c | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x85, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x85, 4) | inferred |
| 80 | 0x3c8d3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 81 | 0x3c8d3c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3c8d44 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 83 | 0x3c8d48 | (unique, 0x10000493, 8) = (unique, 0x1000048b, 8) + (const, 0x270, 8) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x270, 8) | exact |
| 84 | 0x3c8d48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3c8d48 | (unique, 0x1000048b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000048b, 8) | (ram, 0x99a358, 8) | inferred |
| 86 | 0x3c8d48 | (unique, 0xc200, 8) = cast((unique, 0x10000493, 8)) | (unique, 0xc200, 8) | (unique, 0x10000493, 8) | inferred |
| 87 | 0x3c8d50 | (unique, 0x100004a3, 8) = (unique, 0x1000049b, 8) + (unique, 0x100001cb, 8) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (unique, 0x100001cb, 8) | exact |
| 88 | 0x3c8d50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x3c8d50 | (unique, 0x100001cb, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100001cb, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 90 | 0x3c8d50 | (unique, 0x1000049b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000049b, 8) | (ram, 0x99a358, 8) | inferred |
| 91 | 0x3c8d50 | (unique, 0xc200, 8) = cast((unique, 0x100004a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a3, 8) | inferred |
| 92 | 0x3c8d54 | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x3c8d54 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x98, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x98, 4) | inferred |
| 94 | 0x3c8d54 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x98, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x98, 4) | inferred |
| 95 | 0x3c8d54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 96 | 0x3c8d60 | (unique, 0x10000462, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000462, 8) | (unique, 0x48400, 8) | inferred |
| 97 | 0x3c8d68 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x40a0, 8) | inferred |
| 98 | 0x3c8d68 | (ram, 0x99b20c, 4) = indirect((unique, 0x10000364, 4), (const, 0xa7, 4)) | (ram, 0x99b20c, 4) | (unique, 0x10000364, 4), (const, 0xa7, 4) | inferred |
| 99 | 0x3c8d68 | (ram, 0x99b280, 4) = indirect((unique, 0x10000368, 4), (const, 0xa7, 4)) | (ram, 0x99b280, 4) | (unique, 0x10000368, 4), (const, 0xa7, 4) | inferred |
| 100 | 0x3c8d68 | (ram, 0x99a358, 8) = indirect((unique, 0x1000036c, 8), (const, 0xa7, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000036c, 8), (const, 0xa7, 4) | inferred |
| 101 | 0x3c8d6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x3c8d6c | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 103 | 0x3c8d6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3c8d74 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x3c8d80 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 106 | 0x3c8d80 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3c8d80 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 108 | 0x3c8d80 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x4, 8)) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x4, 8) | inferred |
| 109 | 0x3c8d80 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003f2, 8) | exact |
| 110 | 0x3c8d80 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 111 | 0x3c8d90 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 112 | 0x3c8d90 | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3c8d90 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 114 | 0x3c8d90 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x4, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x4, 8) | inferred |
| 115 | 0x3c8d90 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000412, 8) | exact |
| 116 | 0x3c8d90 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 117 | 0x3c8da0 | (register, 0x5000, 4) = float_sub((unique, 0x100004ab, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (unique, 0x100004ab, 4), (register, 0x5100, 4) | inferred |
| 118 | 0x3c8da0 | (unique, 0x100004ab, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004ab, 4) | (register, 0x4040, 4) | inferred |
| 119 | 0x3c8da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x3c8da4 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 121 | 0x3c8da4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 122 | 0x3c8db0 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x100004af, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x100004af, 4) | inferred |
| 123 | 0x3c8db0 | (unique, 0x100004af, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004af, 4) | (register, 0x4040, 4) | inferred |
| 124 | 0x3c8dbc | (register, 0x5000, 4) = float_sub((unique, 0x100004b3, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (unique, 0x100004b3, 4), (register, 0x5100, 4) | inferred |
| 125 | 0x3c8dbc | (unique, 0x100004b3, 4) = cast((register, 0x4044, 4)) | (unique, 0x100004b3, 4) | (register, 0x4044, 4) | inferred |
| 126 | 0x3c8dc4 | (stack, 0xfffffffffffffd80, 8) = piece((stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd80, 4) | inferred |
| 127 | 0x3c8dc4 | (stack, 0xfffffffffffffd84, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffd84, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x3c8dc4 | (stack, 0xfffffffffffffd80, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffd80, 4) | (register, 0x5000, 4) | inferred |
| 129 | 0x3c8dcc | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x100004b7, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x100004b7, 4) | inferred |
| 130 | 0x3c8dcc | (unique, 0x100004b7, 4) = cast((register, 0x4044, 4)) | (unique, 0x100004b7, 4) | (register, 0x4044, 4) | inferred |
| 131 | 0x3c8dd0 | (stack, 0xfffffffffffffd70, 8) = piece((stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd70, 4)) | (stack, 0xfffffffffffffd70, 8) | (stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd70, 4) | inferred |
| 132 | 0x3c8dd0 | (stack, 0xfffffffffffffd74, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffd74, 4) | (register, 0x5020, 4) | inferred |
| 133 | 0x3c8dd0 | (stack, 0xfffffffffffffd70, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffd70, 4) | (register, 0x5020, 4) | inferred |
| 134 | 0x3c8dd8 | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5100, 4) | inferred |
| 135 | 0x3c8ddc | (stack, 0xfffffffffffffd88, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffd88, 4) | (register, 0x5000, 4) | inferred |
| 136 | 0x3c8de4 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x48f00, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x48f00, 4) | inferred |
| 137 | 0x3c8de8 | (stack, 0xfffffffffffffd78, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffd78, 4) | (register, 0x5000, 4) | inferred |
| 138 | 0x3c8dec | (unique, 0x100004bb, 8) = (register, 0x40b8, 8) + (const, 0x28, 8) | (unique, 0x100004bb, 8) | (register, 0x40b8, 8), (const, 0x28, 8) | exact |
| 139 | 0x3c8dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x3c8dec | (unique, 0xc200, 8) = cast((unique, 0x100004bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bb, 8) | inferred |
| 141 | 0x3c8df4 | branch((ram, 0x3c8dfc, 1)) |  | (ram, 0x3c8dfc, 1) | inferred |
| 142 | 0x3c8df4 | (unique, 0x1000042a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000042a, 8) | (register, 0x4040, 8) | inferred |
| 143 | 0x3c8df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x3c8df8 | (unique, 0x10000513, 8) = (unique, 0x1000050b, 8) + (const, 0x10, 8) | (unique, 0x10000513, 8) | (unique, 0x1000050b, 8), (const, 0x10, 8) | exact |
| 145 | 0x3c8df8 | (unique, 0x1000044a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000044a, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x3c8df8 | (unique, 0x1000050b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000050b, 8) | (register, 0x4040, 8) | inferred |
| 147 | 0x3c8df8 | (unique, 0xc200, 8) = cast((unique, 0x10000513, 8)) | (unique, 0xc200, 8) | (unique, 0x10000513, 8) | inferred |
| 148 | 0x3c8dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 149 | 0x3c8dfc | (unique, 0x10000452, 8) = phi((unique, 0x1000042a, 8), (unique, 0x10000432, 8), (unique, 0x1000043a, 8), (unique, 0x10000442, 8), (unique, 0x1000044a, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000042a, 8), (unique, 0x10000432, 8), (unique, 0x100004... | inferred |
| 150 | 0x3c8dfc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8),... | inferred |
| 151 | 0x3c8dfc | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0... | inferred |
| 152 | 0x3c8dfc | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0... | inferred |
| 153 | 0x3c8dfc | (stack, 0xfffffffffffffd70, 8) = phi((stack, 0xfffffffffffffd70, 8), (stack, 0xfffffffffffffd70, 8), (stack, 0xfffffffffffffd70, 8), (stack, 0xfffffffffffffd70, 8), (stack, 0xfffffffffffffd70, 8)) | (stack, 0xfffffffffffffd70, 8) | (stack, 0xfffffffffffffd70, 8), (stack, 0xfffffffffffffd70, 8), (st... | inferred |
| 154 | 0x3c8dfc | (stack, 0xfffffffffffffd78, 4) = phi((stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4), (st... | inferred |
| 155 | 0x3c8dfc | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8), (st... | inferred |
| 156 | 0x3c8dfc | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4), (st... | inferred |
| 157 | 0x3c8dfc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 158 | 0x3c8dfc | (register, 0x4040, 8) = copy((unique, 0x10000452, 8)) | (register, 0x4040, 8) | (unique, 0x10000452, 8) | inferred |
| 159 | 0x3c8dfc | (unique, 0x100004c3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004c3, 8) | (register, 0x4040, 8) | inferred |
| 160 | 0x3c8e04 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 161 | 0x3c8e04 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8e5c, 1) |  | (ram, 0x3c8e5c, 1), (unique, 0x30c00, 1) | inferred |
| 162 | 0x3c8e04 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 163 | 0x3c8e08 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 164 | 0x3c8e0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 165 | 0x3c8e0c | (unique, 0x1000022b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (unique, 0x1000022b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 166 | 0x3c8e0c | (unique, 0x100004d3, 8) = (unique, 0x100004cb, 8) + (register, 0x4040, 8) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (register, 0x4040, 8) | exact |
| 167 | 0x3c8e0c | (unique, 0x100004cb, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0x100004cb, 8) | (unique, 0x1000022b, 8) | inferred |
| 168 | 0x3c8e0c | (unique, 0x1a5b00, 8) = cast((unique, 0x100004d3, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100004d3, 8) | inferred |
| 169 | 0x3c8e10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x3c8e10 | (unique, 0x100004e3, 8) = (unique, 0x100004db, 8) + (const, 0x18, 8) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x18, 8) | exact |
| 171 | 0x3c8e10 | (unique, 0x100004db, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004db, 8) | (register, 0x4040, 8) | inferred |
| 172 | 0x3c8e10 | (unique, 0xc000, 8) = cast((unique, 0x100004e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e3, 8) | inferred |
| 173 | 0x3c8e14 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x3c8e18 | if ((register, 0x100, 1)) goto (ram, 0x3c8e48, 1) |  | (ram, 0x3c8e48, 1), (register, 0x100, 1) | inferred |
| 175 | 0x3c8e1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x3c8e1c | (unique, 0x10000523, 8) = (unique, 0x1000051b, 8) + (const, 0x1c, 8) | (unique, 0x10000523, 8) | (unique, 0x1000051b, 8), (const, 0x1c, 8) | exact |
| 177 | 0x3c8e1c | (unique, 0x1000051b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000051b, 8) | (register, 0x4040, 8) | inferred |
| 178 | 0x3c8e1c | (unique, 0xc000, 8) = cast((unique, 0x10000523, 8)) | (unique, 0xc000, 8) | (unique, 0x10000523, 8) | inferred |
| 179 | 0x3c8e20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 180 | 0x3c8e20 | (unique, 0x10000253, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd70, 8)) | (unique, 0x10000253, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd70, 8) | inferred |
| 181 | 0x3c8e20 | (unique, 0x10000533, 8) = (unique, 0x1000052b, 8) + (register, 0x4040, 8) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (register, 0x4040, 8) | exact |
| 182 | 0x3c8e20 | (unique, 0x1000052b, 8) = cast((unique, 0x10000253, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000253, 8) | inferred |
| 183 | 0x3c8e20 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000533, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000533, 8) | inferred |
| 184 | 0x3c8e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x3c8e24 | (unique, 0x10000543, 8) = (unique, 0x1000053b, 8) + (const, 0x8, 8) | (unique, 0x10000543, 8) | (unique, 0x1000053b, 8), (const, 0x8, 8) | exact |
| 186 | 0x3c8e24 | (unique, 0x1000053b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000053b, 8) | (register, 0x4040, 8) | inferred |
| 187 | 0x3c8e24 | (unique, 0xc200, 8) = cast((unique, 0x10000543, 8)) | (unique, 0xc200, 8) | (unique, 0x10000543, 8) | inferred |
| 188 | 0x3c8e28 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x3c8e2c | if ((register, 0x100, 1)) goto (ram, 0x3c8dfc, 1) |  | (ram, 0x3c8dfc, 1), (register, 0x100, 1) | inferred |
| 190 | 0x3c8e2c | (unique, 0x10000432, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000432, 8) | (register, 0x4040, 8) | inferred |
| 191 | 0x3c8e30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x3c8e30 | (unique, 0x10000553, 8) = (unique, 0x1000054b, 8) + (const, 0x10, 8) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (const, 0x10, 8) | exact |
| 193 | 0x3c8e30 | (unique, 0x1000054b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000054b, 8) | (register, 0x4040, 8) | inferred |
| 194 | 0x3c8e30 | (unique, 0xc200, 8) = cast((unique, 0x10000553, 8)) | (unique, 0xc200, 8) | (unique, 0x10000553, 8) | inferred |
| 195 | 0x3c8e34 | (register, 0x4050, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x4050, 8) | (register, 0x40a0, 4) | inferred |
| 196 | 0x3c8e38 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 197 | 0x3c8e3c | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 198 | 0x3c8e3c | (unique, 0x1000027b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x1000027b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 199 | 0x3c8e3c | (unique, 0xe300, 8) = ptradd((unique, 0x1000027b, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027b, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 200 | 0x3c8e40 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40a0, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40a0, 4) | inferred |
| 201 | 0x3c8e40 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8dfc, 1) |  | (ram, 0x3c8dfc, 1), (unique, 0x30c00, 1) | inferred |
| 202 | 0x3c8e40 | (register, 0x40a0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 203 | 0x3c8e40 | (unique, 0x1000043a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000043a, 8) | (register, 0x4040, 8) | inferred |
| 204 | 0x3c8e48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x3c8e48 | (unique, 0x100004f3, 8) = (unique, 0x100004eb, 8) + (const, 0x1c, 8) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (const, 0x1c, 8) | exact |
| 206 | 0x3c8e48 | (unique, 0x100004eb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004eb, 8) | (register, 0x4040, 8) | inferred |
| 207 | 0x3c8e48 | (unique, 0xc000, 8) = cast((unique, 0x100004f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f3, 8) | inferred |
| 208 | 0x3c8e4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 209 | 0x3c8e4c | (unique, 0x1000029b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd70, 8)) | (unique, 0x1000029b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd70, 8) | inferred |
| 210 | 0x3c8e4c | (unique, 0x10000503, 8) = (unique, 0x100004fb, 8) + (register, 0x4040, 8) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (register, 0x4040, 8) | exact |
| 211 | 0x3c8e4c | (unique, 0x100004fb, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0x100004fb, 8) | (unique, 0x1000029b, 8) | inferred |
| 212 | 0x3c8e4c | (unique, 0x1a5b00, 8) = cast((unique, 0x10000503, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000503, 8) | inferred |
| 213 | 0x3c8e50 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x3c8e54 | if ((register, 0x100, 1)) goto (ram, 0x3c8df8, 1) |  | (ram, 0x3c8df8, 1), (register, 0x100, 1) | inferred |
| 215 | 0x3c8e60 | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 216 | 0x3c8e64 | (unique, 0x10000563, 8) = (unique, 0x1000055b, 8) + (const, 0x268, 8) | (unique, 0x10000563, 8) | (unique, 0x1000055b, 8), (const, 0x268, 8) | exact |
| 217 | 0x3c8e64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x3c8e64 | (unique, 0x1000055b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000055b, 8) | (ram, 0x99a358, 8) | inferred |
| 219 | 0x3c8e64 | (unique, 0xc200, 8) = cast((unique, 0x10000563, 8)) | (unique, 0xc200, 8) | (unique, 0x10000563, 8) | inferred |
| 220 | 0x3c8e6c | (unique, 0x10000573, 8) = (unique, 0x1000056b, 8) + (unique, 0x100002ab, 8) | (unique, 0x10000573, 8) | (unique, 0x1000056b, 8), (unique, 0x100002ab, 8) | exact |
| 221 | 0x3c8e6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x3c8e6c | (unique, 0x100002ab, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100002ab, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 223 | 0x3c8e6c | (unique, 0x1000056b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000056b, 8) | (ram, 0x99a358, 8) | inferred |
| 224 | 0x3c8e6c | (unique, 0xc200, 8) = cast((unique, 0x10000573, 8)) | (unique, 0xc200, 8) | (unique, 0x10000573, 8) | inferred |
| 225 | 0x3c8e70 | (unique, 0x1000057b, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000057b, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x3c8e70 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x1ea, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x1ea, 4) | inferred |
| 227 | 0x3c8e70 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x1ea, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x1ea, 4) | inferred |
| 228 | 0x3c8e70 | (stack, 0xfffffffffffffd70, 8) = indirect((stack, 0xfffffffffffffd70, 8), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffd70, 8) | (stack, 0xfffffffffffffd70, 8), (const, 0x1ea, 4) | inferred |
| 229 | 0x3c8e70 | (stack, 0xfffffffffffffd78, 4) = indirect((stack, 0xfffffffffffffd78, 4), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (const, 0x1ea, 4) | inferred |
| 230 | 0x3c8e70 | (stack, 0xfffffffffffffd80, 8) = indirect((stack, 0xfffffffffffffd80, 8), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (const, 0x1ea, 4) | inferred |
| 231 | 0x3c8e70 | (stack, 0xfffffffffffffd88, 4) = indirect((stack, 0xfffffffffffffd88, 4), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (const, 0x1ea, 4) | inferred |
| 232 | 0x3c8e70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ea, 4) | inferred |
| 233 | 0x3c8e70 | (register, 0x4000, 8) = cast((unique, 0x1000057b, 8)) | (register, 0x4000, 8) | (unique, 0x1000057b, 8) | inferred |
| 234 | 0x3c8e74 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 235 | 0x3c8e74 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x1ec, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x1ec, 4) | inferred |
| 236 | 0x3c8e74 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x1ec, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x1ec, 4) | inferred |
| 237 | 0x3c8e74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ec, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ec, 4) | inferred |
| 238 | 0x3c8e74 | (unique, 0x10000583, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 239 | 0x3c8e74 | (unique, 0xc200, 8) = cast((unique, 0x10000583, 8)) | (unique, 0xc200, 8) | (unique, 0x10000583, 8) | inferred |
| 240 | 0x3c8e78 | *((unique, 0xc200, 8)) = (unique, 0x1000058b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000058b, 8) | exact |
| 241 | 0x3c8e78 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x1ee, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x1ee, 4) | inferred |
| 242 | 0x3c8e78 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x1ee, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x1ee, 4) | inferred |
| 243 | 0x3c8e78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ee, 4) | inferred |
| 244 | 0x3c8e78 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 245 | 0x3c8e78 | (unique, 0x1000058b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8) | inferred |
| 246 | 0x3c8e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 247 | 0x3c8e7c | (unique, 0x1000059b, 8) = (unique, 0x10000593, 8) + (const, 0x90, 8) | (unique, 0x1000059b, 8) | (unique, 0x10000593, 8), (const, 0x90, 8) | exact |
| 248 | 0x3c8e7c | (unique, 0x10000593, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000593, 8) | (register, 0x4040, 8) | inferred |
| 249 | 0x3c8e7c | (register, 0x40d8, 8) = cast((unique, 0x1000059b, 8)) | (register, 0x40d8, 8) | (unique, 0x1000059b, 8) | inferred |
| 250 | 0x3c8e80 | (unique, 0x100005a3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 251 | 0x3c8e80 | (unique, 0x23700, 8) = cast((unique, 0x100005a3, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a3, 8) | inferred |
| 252 | 0x3c8e84 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 253 | 0x3c8e84 | *((unique, 0x74100, 8)) = (unique, 0x100005ab, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100005ab, 8) | exact |
| 254 | 0x3c8e84 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x1fb, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x1fb, 4) | inferred |
| 255 | 0x3c8e84 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x1fd, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x1fd, 4) | inferred |
| 256 | 0x3c8e84 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x1fb, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x1fb, 4) | inferred |
| 257 | 0x3c8e84 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x1fd, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x1fd, 4) | inferred |
| 258 | 0x3c8e84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fb, 4) | inferred |
| 259 | 0x3c8e84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fd, 4) | inferred |
| 260 | 0x3c8e84 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3c8e84 | (unique, 0x100005ab, 8) = cast((register, 0x40d8, 8)) | (unique, 0x100005ab, 8) | (register, 0x40d8, 8) | inferred |
| 262 | 0x3c8e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 263 | 0x3c8e8c | (unique, 0x100005b3, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100005b3, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 264 | 0x3c8e8c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 265 | 0x3c8e8c | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x201, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x201, 4) | inferred |
| 266 | 0x3c8e8c | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x201, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x201, 4) | inferred |
| 267 | 0x3c8e8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x201, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x201, 4) | inferred |
| 268 | 0x3c8e8c | (unique, 0xc200, 8) = cast((unique, 0x100005b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b3, 8) | inferred |
| 269 | 0x3c8e90 | *((register, 0x40d8, 8)) = (unique, 0x100005bb, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x100005bb, 8) | exact |
| 270 | 0x3c8e90 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x203, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x203, 4) | inferred |
| 271 | 0x3c8e90 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x203, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x203, 4) | inferred |
| 272 | 0x3c8e90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x203, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x203, 4) | inferred |
| 273 | 0x3c8e90 | (unique, 0x100005bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x3c8e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x3c8e94 | (unique, 0x100002db, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 276 | 0x3c8e94 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x10, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x10, 8) | inferred |
| 277 | 0x3c8e94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3c8e98 | *((unique, 0xef00, 8)) = (unique, 0x100005c3, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c3, 8) | exact |
| 279 | 0x3c8e98 | *((unique, 0x74100, 8)) = (unique, 0x100005cb, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100005cb, 8) | exact |
| 280 | 0x3c8e98 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x209, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x209, 4) | inferred |
| 281 | 0x3c8e98 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x20b, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x20b, 4) | inferred |
| 282 | 0x3c8e98 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x209, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x209, 4) | inferred |
| 283 | 0x3c8e98 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x20b, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x20b, 4) | inferred |
| 284 | 0x3c8e98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x209, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x209, 4) | inferred |
| 285 | 0x3c8e98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20b, 4) | inferred |
| 286 | 0x3c8e98 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 287 | 0x3c8e98 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 288 | 0x3c8e98 | (unique, 0x100005c3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005c3, 8) | (register, 0x4040, 8) | inferred |
| 289 | 0x3c8e98 | (unique, 0x100005cb, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100005cb, 8) | (register, 0x40a8, 8) | inferred |
| 290 | 0x3c8e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 291 | 0x3c8e9c | (unique, 0x10000303, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 292 | 0x3c8e9c | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x10, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x10, 8) | inferred |
| 293 | 0x3c8e9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 294 | 0x3c8ea0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 295 | 0x3c8ea0 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x20f, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x20f, 4) | inferred |
| 296 | 0x3c8ea0 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x20f, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x20f, 4) | inferred |
| 297 | 0x3c8ea0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20f, 4) | inferred |
| 298 | 0x3c8ea0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 299 | 0x3c8ea4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 300 | 0x3c8ea4 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x211, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x211, 4) | inferred |
| 301 | 0x3c8ea4 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x211, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x211, 4) | inferred |
| 302 | 0x3c8ea4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x211, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x211, 4) | inferred |
| 303 | 0x3c8ea4 | (unique, 0x10000323, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 304 | 0x3c8ea4 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x10, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x10, 8) | inferred |
| 305 | 0x3c8ea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032b, 8), (const, 0x8, 8) | inferred |
| 306 | 0x3c8ea8 | (unique, 0xb700, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0xb700, 8) | (register, 0x40a0, 4) | inferred |
| 307 | 0x3c8ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 308 | 0x3c8ea8 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 309 | 0x3c8ea8 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 310 | 0x3c8ea8 | (stack, 0xfffffffffffffd70, 8) = phi((stack, 0xfffffffffffffd70, 8), (stack, 0xfffffffffffffd70, 8)) | (stack, 0xfffffffffffffd70, 8) | (stack, 0xfffffffffffffd70, 8), (stack, 0xfffffffffffffd70, 8) | inferred |
| 311 | 0x3c8ea8 | (stack, 0xfffffffffffffd78, 4) = phi((stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4)) | (stack, 0xfffffffffffffd78, 4) | (stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd78, 4) | inferred |
| 312 | 0x3c8ea8 | (stack, 0xfffffffffffffd80, 8) = phi((stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)) | (stack, 0xfffffffffffffd80, 8) | (stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8) | inferred |
| 313 | 0x3c8ea8 | (stack, 0xfffffffffffffd88, 4) = phi((stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 314 | 0x3c8ea8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 315 | 0x3c8ea8 | (unique, 0x10000343, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x10000343, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 316 | 0x3c8ea8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000343, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000343, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 317 | 0x3c8eac | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 318 | 0x3c8eb0 | (register, 0x40a0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40a0, 8) | (unique, 0x78c00, 4) | inferred |
| 319 | 0x3c8eb4 | (unique, 0x30c00, 1) = int_sless((unique, 0x100005d3, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100005d3, 4), (const, 0x0, 4) | inferred |
| 320 | 0x3c8eb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8dfc, 1) |  | (ram, 0x3c8dfc, 1), (unique, 0x30c00, 1) | inferred |
| 321 | 0x3c8eb4 | (unique, 0x10000442, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000442, 8) | (register, 0x4040, 8) | inferred |
| 322 | 0x3c8eb4 | (unique, 0x100005d3, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100005d3, 4) | (unique, 0x78c00, 4) | inferred |
| 323 | 0x3c8ec4 | (stack, 0xfffffffffffffd90, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd90, 4) | (const, 0x0, 4) | inferred |
| 324 | 0x3c8ec8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000016, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 325 | 0x3c8ec8 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x21a, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x21a, 4) | inferred |
| 326 | 0x3c8ec8 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x21a, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x21a, 4) | inferred |
| 327 | 0x3c8ec8 | (stack, 0xfffffffffffffd90, 4) = indirect((stack, 0xfffffffffffffd90, 4), (const, 0x21a, 4)) | (stack, 0xfffffffffffffd90, 4) | (stack, 0xfffffffffffffd90, 4), (const, 0x21a, 4) | inferred |
| 328 | 0x3c8ec8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21a, 4) | inferred |
| 329 | 0x3c8ed0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 330 | 0x3c8ed4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 331 | 0x3c8ed4 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x225, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x225, 4) | inferred |
| 332 | 0x3c8ed4 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x225, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x225, 4) | inferred |
| 333 | 0x3c8ed4 | (stack, 0xfffffffffffffd90, 4) = indirect((stack, 0xfffffffffffffd90, 4), (const, 0x225, 4)) | (stack, 0xfffffffffffffd90, 4) | (stack, 0xfffffffffffffd90, 4), (const, 0x225, 4) | inferred |
| 334 | 0x3c8ed4 | (stack, 0xfffffffffffffd94, 4) = indirect((register, 0x4000, 4), (const, 0x225, 4)) | (stack, 0xfffffffffffffd94, 4) | (register, 0x4000, 4), (const, 0x225, 4) | inferred |
| 335 | 0x3c8ed4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x225, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x225, 4) | inferred |
| 336 | 0x3c8ed8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 337 | 0x3c8ed8 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0... | inferred |
| 338 | 0x3c8ed8 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0... | inferred |
| 339 | 0x3c8ed8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 340 | 0x3c8ed8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 341 | 0x3c8efc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 342 | 0x3c8efc | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |
| 343 | 0x3c8efc | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 344 | 0x3c8efc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 345 | 0x3c8efc | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |
| 346 | 0x3c8efc | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 347 | 0x3c8efc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 348 | 0x3c8efc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -656 | local_290 | undefined8 | local | 0 | 0 | 0 |
| -648 | local_288 | undefined4 | local | 0 | 0 | 0 |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined4 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined4 | local | 0 | 0 | 0 |
| -620 | local_26c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8ca4\n0x3c8ce0"]
    BB1["Block 1\n0x3c8ebc\n0x3c8ed4"]
    BB2["Block 2\n0x3c8ce4\n0x3c8ce8"]
    BB3["Block 3\n0x3c8cec\n0x3c8cf0"]
    BB4["Block 4\n0x3c8cf4\n0x3c8cf8"]
    BB5["Block 5\n0x3c8cfc\n0x3c8d0c"]
    BB6["Block 6\n0x3c8d0c\n0x3c8d0c"]
    BB7["Block 7\n0x3c8d1c\n0x3c8d60"]
    BB8["Block 8\n0x3c8d64\n0x3c8df4"]
    BB9["Block 9\n0x3c8dfc\n0x3c8e04"]
    BB10["Block 10\n0x3c8e08\n0x3c8e18"]
    BB11["Block 11\n0x3c8e48\n0x3c8e54"]
    BB12["Block 12\n0x3c8df8\n0x3c8df8"]
    BB13["Block 13\n0x3c8e1c\n0x3c8e2c"]
    BB14["Block 14\n0x3c8e30\n0x3c8e40"]
    BB15["Block 15\n0x3c8e5c\n0x3c8ea4"]
    BB16["Block 16\n0x3c8ea8\n0x3c8eb4"]
    BB17["Block 17\n0x3c8ed8\n0x3c8efc"]
    BB18["Block 18\n0x3c8ed8\n0x3c8efc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB18
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB9
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB9
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB9
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8ca4 | 0x3c8ce0 | 0 | 2 |
| 1 | 0x3c8ebc | 0x3c8ed4 | 1 | 1 |
| 2 | 0x3c8ce4 | 0x3c8ce8 | 1 | 2 |
| 3 | 0x3c8cec | 0x3c8cf0 | 1 | 2 |
| 4 | 0x3c8cf4 | 0x3c8cf8 | 1 | 2 |
| 5 | 0x3c8cfc | 0x3c8d0c | 1 | 1 |
| 6 | 0x3c8d0c | 0x3c8d0c | 2 | 2 |
| 7 | 0x3c8d1c | 0x3c8d60 | 1 | 1 |
| 8 | 0x3c8d64 | 0x3c8df4 | 1 | 1 |
| 9 | 0x3c8dfc | 0x3c8e04 | 5 | 2 |
| 10 | 0x3c8e08 | 0x3c8e18 | 1 | 2 |
| 11 | 0x3c8e48 | 0x3c8e54 | 1 | 2 |
| 12 | 0x3c8df8 | 0x3c8df8 | 1 | 1 |
| 13 | 0x3c8e1c | 0x3c8e2c | 1 | 2 |
| 14 | 0x3c8e30 | 0x3c8e40 | 1 | 2 |
| 15 | 0x3c8e5c | 0x3c8ea4 | 1 | 1 |
| 16 | 0x3c8ea8 | 0x3c8eb4 | 2 | 2 |
| 17 | 0x3c8ed8 | 0x3c8efc | 1 | 0 |
| 18 | 0x3c8ed8 | 0x3c8efc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8ca4\n0x3c8ce3"]
    BB1["Block 1\n0x3c8ce4\n0x3c8ceb"]
    BB2["Block 2\n0x3c8cec\n0x3c8cf3"]
    BB3["Block 3\n0x3c8cf4\n0x3c8cfb"]
    BB4["Block 4\n0x3c8cfc\n0x3c8d0f"]
    BB5["Block 5\n0x3c8d10\n0x3c8d1b"]
    BB6["Block 6\n0x3c8d1c\n0x3c8d63"]
    BB7["Block 7\n0x3c8d64\n0x3c8df7"]
    BB8["Block 8\n0x3c8df8\n0x3c8dfb"]
    BB9["Block 9\n0x3c8dfc\n0x3c8e07"]
    BB10["Block 10\n0x3c8e08\n0x3c8e1b"]
    BB11["Block 11\n0x3c8e1c\n0x3c8e2f"]
    BB12["Block 12\n0x3c8e30\n0x3c8e43"]
    BB13["Block 13\n0x3c8e44\n0x3c8e47"]
    BB14["Block 14\n0x3c8e48\n0x3c8e57"]
    BB15["Block 15\n0x3c8e58\n0x3c8e5b"]
    BB16["Block 16\n0x3c8e5c\n0x3c8ea7"]
    BB17["Block 17\n0x3c8ea8\n0x3c8eb7"]
    BB18["Block 18\n0x3c8eb8\n0x3c8ebb"]
    BB19["Block 19\n0x3c8ebc\n0x3c8ed7"]
    BB20["Block 20\n0x3c8ed8\n0x3c8eff"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8ca4 | 0x3c8ce3 | 16 |
| 1 | 0x3c8ce4 | 0x3c8ceb | 2 |
| 2 | 0x3c8cec | 0x3c8cf3 | 2 |
| 3 | 0x3c8cf4 | 0x3c8cfb | 2 |
| 4 | 0x3c8cfc | 0x3c8d0f | 5 |
| 5 | 0x3c8d10 | 0x3c8d1b | 3 |
| 6 | 0x3c8d1c | 0x3c8d63 | 18 |
| 7 | 0x3c8d64 | 0x3c8df7 | 37 |
| 8 | 0x3c8df8 | 0x3c8dfb | 1 |
| 9 | 0x3c8dfc | 0x3c8e07 | 3 |
| 10 | 0x3c8e08 | 0x3c8e1b | 5 |
| 11 | 0x3c8e1c | 0x3c8e2f | 5 |
| 12 | 0x3c8e30 | 0x3c8e43 | 5 |
| 13 | 0x3c8e44 | 0x3c8e47 | 1 |
| 14 | 0x3c8e48 | 0x3c8e57 | 4 |
| 15 | 0x3c8e58 | 0x3c8e5b | 1 |
| 16 | 0x3c8e5c | 0x3c8ea7 | 19 |
| 17 | 0x3c8ea8 | 0x3c8eb7 | 4 |
| 18 | 0x3c8eb8 | 0x3c8ebb | 1 |
| 19 | 0x3c8ebc | 0x3c8ed7 | 7 |
| 20 | 0x3c8ed8 | 0x3c8eff | 10 |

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
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 9 | 15 |
| 9 | 16 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | RwObjectHasFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003aa, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldLightSync["WorldLightSync"]
    None_callee[""]
    WorldLightSync --->|"indirect"| None_callee
    None_callee[""]
    WorldLightSync --->|"indirect"| None_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    WorldLightSync -->|"call"| RwFrameGetLTM_callee
    None_callee[""]
    WorldLightSync --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    WorldLightSync -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    WorldLightSync -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c8cdc` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c8d54` | Yes | No |  |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3c8d68` | No | Yes | RwFrameGetLTM |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c8e70` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3c8ec8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3c8ed4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b5f0` | — | — | INDIRECTION | No | Yes |
| `0x89a228` | — | — | DATA | No | Yes |
| `0x3c7658` | WorldInitLightExt | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | WorldLightSync | — | WRITE | Yes | Yes |
