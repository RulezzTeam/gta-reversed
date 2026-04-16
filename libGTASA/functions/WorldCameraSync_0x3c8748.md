# Function: `WorldCameraSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8748` |
| **Signature** | `RwObjectHasFrame * WorldCameraSync(RwObjectHasFrame * object)` |
| **Return Type** | `RwObjectHasFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x3c8748` .. `0x3c8a03` |

## Function Metadata

**Comment:**

baworobj.cpp:466
DWARF DIE: 1d21f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8748
 * Signature: RwObjectHasFrame * WorldCameraSync(RwObjectHasFrame * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: RwObjectHasFrame * | RwObjectHasFrame
 * TYPE: byte * | byte
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwObjectHasFrameSyncFunction _func_RwObjectHasFrame_ptr_RwObjectHasFrame_ptr * | typedef RwObjectHasFrameSyncFunction _func_RwObjectHasFrame_ptr_RwObjectHasFrame_ptr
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 */

/* baworobj.cpp:466
   DWARF DIE: 1d21f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObjectHasFrame * WorldCameraSync(RwObjectHasFrame *object)

{
  undefined8 *puVar1;
  uint uVar2;
  RwUInt8 *pRVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  bool bVar7;
  RwInt32 RVar8;
  long lVar9;
  RwMatrix *pRVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  int *piVar15;
  RwObjectHasFrameSyncFunction local_298;
  uint local_290;
  ulonglong local_288;
  uint local_280;
  ulonglong local_278;
  RwReal local_270;
  undefined8[64] auStack_268 [64];
  RwError local_68;
  
                    /* Unresolved local var: RpWorldCameraExt * cameraExt@[???] */
  RVar8 = cameraExtOffset;
  lVar9 = (**(code **)(&object[1].object.type + cameraExtOffset))();
  if (lVar9 == 0) {
    object = (RwObjectHasFrame *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpWorld * world@[???]
                       Unresolved local var: RwCamera * camera@[???] */
    lVar9 = *(long *)((long)&(object->lFrame).next + (long)RVar8);
    if (lVar9 != 0) {
                    /* Begin: inline RpWorld * WorldSyncCamera(RpWorld * world, RwCamera * camera)
                       Unresolved local var: RpSector *[64] spaStack@[DW_OP_breg31(sp): +72]
                       Unresolved local var: RwFrustumPlane * plpPlanes@[???]
                       Unresolved local var: RwInt32 nStack@[???]
                       Unresolved local var: RwInt32 position@[???]
                       Unresolved local var: RpWorldCameraExt * cameraExt@[???]
                       Unresolved local var: RpSector * spSect@[???] */
      pRVar3 = &(object->object).type + cameraExtOffset;
      pRVar10 = RwFrameGetLTM((object->object).parent);
      iVar12 = 0;
      uVar14 = 0;
      local_270 = (pRVar10->pos).z;
      local_278._0_4_ = (pRVar10->pos).x;
      local_278._4_4_ = (pRVar10->pos).y;
      local_280 = *(undefined4 *)((long)&object[8].object.parent + 4);
      local_288 = *(undefined8 *)&object[8].object.field_0x4;
      local_290._0_1_ = object[8].object.type;
      local_290._1_1_ = object[8].object.subType;
      local_290._2_1_ = object[8].object.flags;
      local_290._3_1_ = object[8].object.privateFlags;
      local_298 = object[7].sync;
      iVar6 = *(int *)(lVar9 + 0x14);
      piVar15 = *(int **)(*(long *)(pRVar3 + 0x10) + 0x28);
      do {
        while( true ) {
          iVar13 = (int)uVar14;
          if (*piVar15 < 0) break;
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwSplitBits sbLeft@[???]
                       Unresolved local var: RwSplitBits sbRight@[???] */
          local_68.pluginID =
               (RwInt32)(*(float *)((long)&local_288 + (long)*piVar15) - (float)piVar15[6]);
          if ((local_68.pluginID < 0) &&
             ((int)((float)piVar15[7] - *(float *)((long)&local_298 + (long)*piVar15)) < 0)) {
            bVar7 = (iVar6 == 2) ==
                    (float)piVar15[1] < *(float *)((long)&local_278 + (long)*piVar15);
            lVar9 = 0x10;
            if (bVar7) {
              lVar9 = 8;
            }
            lVar5 = 8;
            if (bVar7) {
              lVar5 = 0x10;
            }
            puVar1 = (undefined8 *)((long)piVar15 + lVar5);
            piVar15 = *(int **)((long)piVar15 + lVar9);
            uVar14 = (long)iVar13 + 1;
            auStack_268[uVar14] = *puVar1;
            iVar13 = (int)uVar14;
          }
          else {
            piVar4 = piVar15 + 2;
            if (-1 < local_68.pluginID) {
              piVar4 = piVar15 + 4;
            }
            piVar15 = *(int **)piVar4;
          }
          if (iVar13 < 0) goto LAB_003c89dc;
        }
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: RwInt32 i@[???] */
        lVar9 = -1;
        pbVar11 = (byte *)((long)&object[5].object.parent + 2);
        do {
                    /* Begin: lexical_block_0_0_1_0
                       Unresolved local var: RwV3d vCorner@[???]
                       Unresolved local var: RwSplitBits sbSide@[???] */
          local_68.pluginID =
               (RwInt32)(((float)piVar15[(ulong)pbVar11[-1] * 3 + 0x29] * *(float *)(pbVar11 + -0xe)
                          + *(float *)(pbVar11 + -0x12) *
                            (float)piVar15[(ulong)pbVar11[-2] * 3 + 0x28] +
                         *(float *)(pbVar11 + -10) * (float)piVar15[(ulong)*pbVar11 * 3 + 0x2a]) -
                        *(float *)(pbVar11 + -6));
          if (0 < local_68.pluginID) goto LAB_003c89a0;
          lVar9 = lVar9 + 1;
          pbVar11 = pbVar11 + 0x14;
        } while (lVar9 < 5);
        if (iVar12 < *(int *)(pRVar3 + 8)) {
          lVar9 = *(long *)pRVar3;
        }
        else {
                    /* Begin: lexical_block_0_0_1_1 - Disjoint
                       Unresolved local var: RwInt32 nNum@[???]
                       Begin: inline RwBool SectorsInFrustumAddSpace(RpWorldCameraExt * cameraExt,
                       RwInt32 nNum)
                       Unresolved local var: RwInt32 memSize@[???]
                       Unresolved local var: RpWorldSector * * newFrustumSectors@[???] */
          uVar2 = *(int *)(pRVar3 + 8) * 8 + 400;
          if (*(long *)pRVar3 == 0) {
            lVar9 = (**(code **)((long)RwEngineInstance + 0x248))((long)(int)uVar2);
          }
          else {
            lVar9 = (**(code **)((long)RwEngineInstance + 600))(*(long *)pRVar3,(long)(int)uVar2);
          }
          if (lVar9 == 0) {
                    /* Begin: lexical_block_0_0_1_1_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
            local_68.pluginID = 0;
            local_68.errorCode = _rwerror(-0x7fffffed,(ulong)uVar2);
            RwErrorSet(&local_68);
            break;
          }
          *(long *)pRVar3 = lVar9;
          *(int *)(pRVar3 + 8) = *(int *)(pRVar3 + 8) + 0x32;
        }
        *(int **)(lVar9 + (long)iVar12 * 8) = piVar15;
        iVar12 = iVar12 + 1;
LAB_003c89a0:
        piVar15 = (int *)auStack_268[iVar13];
        uVar14 = (ulong)(iVar13 - 1U);
      } while (-1 < (int)(iVar13 - 1U));
LAB_003c89dc:
      *(int *)(pRVar3 + 0xc) = iVar12;
    }
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8748` | **COPY** | `(unique, 0x10000466, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 1 | `0x3c876c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3c876c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000466, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3c8778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 4 | `0x3c8778` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3c8778` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c8778` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c8778` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000036d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3c8778` | **CAST** | `(unique, 0x1000048a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 9 | `0x3c877c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x3c877c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c877c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c8780` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3c8780` | **CBRANCH** | `` | `(ram, 0x3c89b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c8784` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3c8784` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c8784` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3c8784` | **INT_ADD** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (register, 0x4040, 8)` | Integer addition |
| 18 | `0x3c8784` | **CAST** | `(unique, 0x10000492, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 19 | `0x3c8784` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000049a, 8)` | Type cast without changing bit representation |
| 20 | `0x3c8788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3c8788` | **CBRANCH** | `` | `(ram, 0x3c89e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3c878c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x3c8790` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3c8790` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c8790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c8794` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3c8794` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3c8794` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000395, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3c8798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x3c8798` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3c8798` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3c879c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x3c879c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c879c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c87a0` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3c87a0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3c87a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c87a4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x3c87a8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x3c87ac` | **COPY** | `(stack, 0xfffffffffffffd90, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 41 | `0x3c87b0` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c87b0` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c87b0` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3c87b0` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c87b4` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3c87b4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3c87b4` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c87b4` | **INT_ADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x100004a2, 8), (const, 0x2, 8)` | Integer addition |
| 49 | `0x3c87b4` | **CAST** | `(unique, 0x100004a2, 8)` | `(unique, 0x100003b5, 8)` | Type cast without changing bit representation |
| 50 | `0x3c87b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004aa, 8)` | Type cast without changing bit representation |
| 51 | `0x3c87c0` | **PIECE** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4)` | Concatenate two values into a larger one |
| 52 | `0x3c87c0` | **LOAD** | `(stack, 0xfffffffffffffd88, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 53 | `0x3c87c0` | **LOAD** | `(stack, 0xfffffffffffffd8c, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 54 | `0x3c87c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x3c87c4` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3c87c4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3c87c4` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x10000193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3c87c4` | **INT_ADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x100004b2, 8), (const, 0x4, 8)` | Integer addition |
| 59 | `0x3c87c4` | **CAST** | `(unique, 0x100004b2, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 60 | `0x3c87c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004ba, 8)` | Type cast without changing bit representation |
| 61 | `0x3c87d0` | **COPY** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 62 | `0x3c87d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8)` | Load value from memory address |
| 63 | `0x3c87d4` | **CAST** | `(unique, 0x100004c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x3c87d8` | **COPY** | `(stack, 0xfffffffffffffd78, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 65 | `0x3c87dc` | **PTRADD** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3c87dc` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c87dc` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3c87dc` | **PTRADD** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3c87dc` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3c87dc` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3c87dc` | **PTRADD** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3c87dc` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3c87dc` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x1000043e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3c87dc` | **PTRADD** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3c87dc` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3c87dc` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3c87e0` | **PIECE** | `(stack, 0xfffffffffffffd72, 2)` | `(stack, 0xfffffffffffffd73, 1), (stack, 0xfffffffffffffd72, 1)` | Concatenate two values into a larger one |
| 78 | `0x3c87e0` | **PIECE** | `(stack, 0xfffffffffffffd71, 3)` | `(stack, 0xfffffffffffffd72, 2), (stack, 0xfffffffffffffd71, 1)` | Concatenate two values into a larger one |
| 79 | `0x3c87e0` | **PIECE** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd71, 3), (stack, 0xfffffffffffffd70, 1)` | Concatenate two values into a larger one |
| 80 | `0x3c87e0` | **LOAD** | `(stack, 0xfffffffffffffd70, 1)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 81 | `0x3c87e0` | **LOAD** | `(stack, 0xfffffffffffffd71, 1)` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8)` | Load value from memory address |
| 82 | `0x3c87e0` | **LOAD** | `(stack, 0xfffffffffffffd72, 1)` | `(const, 0x1b1, 4), (unique, 0x10000446, 8)` | Load value from memory address |
| 83 | `0x3c87e0` | **LOAD** | `(stack, 0xfffffffffffffd73, 1)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 84 | `0x3c87e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3c87e4` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3c87e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3c87e8` | **COPY** | `(stack, 0xfffffffffffffd68, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 88 | `0x3c87ec` | **INT_ADD** | `(unique, 0x100004ca, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Integer addition |
| 89 | `0x3c87ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x3c87ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004ca, 8)` | Type cast without changing bit representation |
| 91 | `0x3c87f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8)` | Load value from memory address |
| 92 | `0x3c87f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3c87f0` | **CAST** | `(unique, 0x100004d2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 94 | `0x3c87f8` | **INT_ADD** | `(unique, 0x100004da, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 95 | `0x3c87f8` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3c87f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004da, 8)` | Type cast without changing bit representation |
| 97 | `0x3c87fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 98 | `0x3c87fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x3c87fc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x10000365, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3c87fc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x1000035c, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3c87fc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3c87fc` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3c87fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3c87fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3c87fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 8)` | `(stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3c87fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3c87fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3c87fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3c87fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3c8800` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 111 | `0x3c8800` | **CBRANCH** | `` | `(ram, 0x3c8858, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3c8800` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x3c8804` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 114 | `0x3c8804` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd78, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3c8804` | **INT_ADD** | `(unique, 0x10000586, 8)` | `(unique, 0x1000057e, 8), (register, 0x4040, 8)` | Integer addition |
| 116 | `0x3c8804` | **CAST** | `(unique, 0x1000057e, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 117 | `0x3c8804` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000586, 8)` | Type cast without changing bit representation |
| 118 | `0x3c8808` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x3c8808` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3c880c` | **FLOAT_SUB** | `(unique, 0x10000592, 4)` | `(register, 0x5000, 4), (unique, 0x1000058e, 4)` | Floating-point subtraction |
| 121 | `0x3c880c` | **CAST** | `(unique, 0x1000058e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 122 | `0x3c880c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| 123 | `0x3c8810` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 124 | `0x3c8814` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 125 | `0x3c8814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x3c8818` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x3c8818` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3c881c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 129 | `0x3c881c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd68, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3c881c` | **INT_ADD** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000596, 8), (register, 0x4040, 8)` | Integer addition |
| 131 | `0x3c881c` | **CAST** | `(unique, 0x10000596, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 132 | `0x3c881c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000059e, 8)` | Type cast without changing bit representation |
| 133 | `0x3c8820` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100005a6, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 134 | `0x3c8820` | **CAST** | `(unique, 0x100005a6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 135 | `0x3c882c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 136 | `0x3c882c` | **CBRANCH** | `` | `(ram, 0x3c8838, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3c8834` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100005aa, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 138 | `0x3c8834` | **CBRANCH** | `` | `(ram, 0x3c8918, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3c8834` | **CAST** | `(unique, 0x100005aa, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 140 | `0x3c883c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3c8840` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3c8844` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x5000, 4)` | Signed integer less-than (<) |
| 143 | `0x3c8848` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3c8848` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046a, 8), (unique, 0x10000472, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3c8848` | **COPY** | `(unique, 0x1000046a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 146 | `0x3c8848` | **COPY** | `(unique, 0x10000472, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 147 | `0x3c884c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8)` | Load value from memory address |
| 148 | `0x3c884c` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 149 | `0x3c8850` | **INT_SLESS** | `(unique, 0x10000364, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 150 | `0x3c8850` | **CBRANCH** | `` | `(ram, 0x3c87fc, 1), (unique, 0x10000364, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3c8850` | **MULTIEQUAL** | `(unique, 0x1000035c, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3c8850` | **MULTIEQUAL** | `(unique, 0x10000365, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3c8850` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3c885c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 155 | `0x3c8860` | **COPY** | `(unique, 0x1000047a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 156 | `0x3c8864` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3c8864` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 158 | `0x3c8864` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x3c8864` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3c8864` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000047a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3c8868` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3c8868` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 163 | `0x3c8868` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x3c886c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 165 | `0x3c886c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x3c8870` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3c8870` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8)` | Load value from memory address |
| 168 | `0x3c8870` | **CAST** | `(unique, 0x100004e2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 169 | `0x3c8878` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 170 | `0x3c8878` | **INT_MULT** | `(unique, 0x1000024b, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Integer multiplication |
| 171 | `0x3c8878` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x28, 8)` | Integer addition |
| 172 | `0x3c8878` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x40d0, 8), (unique, 0x10000253, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3c8884` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x3c8884` | **INT_MULT** | `(unique, 0x1000026b, 8)` | `(register, 0x4060, 8), (const, 0x3, 8)` | Integer multiplication |
| 175 | `0x3c8884` | **INT_ADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x29, 8)` | Integer addition |
| 176 | `0x3c8884` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (unique, 0x10000273, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3c8890` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3c8890` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ea, 8)` | Load value from memory address |
| 179 | `0x3c8890` | **CAST** | `(unique, 0x100004ea, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 180 | `0x3c8894` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x3c8894` | **INT_MULT** | `(unique, 0x1000028b, 8)` | `(register, 0x4068, 8), (const, 0x3, 8)` | Integer multiplication |
| 182 | `0x3c8894` | **INT_ADD** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x2a, 8)` | Integer addition |
| 183 | `0x3c8894` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (unique, 0x10000293, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3c8898` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3c8898` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8)` | Load value from memory address |
| 186 | `0x3c8898` | **CAST** | `(unique, 0x100004f2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 187 | `0x3c889c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3c889c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8)` | Load value from memory address |
| 189 | `0x3c889c` | **CAST** | `(unique, 0x100004fa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 190 | `0x3c88a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000502, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 191 | `0x3c88a0` | **CAST** | `(unique, 0x10000502, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 192 | `0x3c88a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x10000506, 4)` | Floating-point multiplication |
| 193 | `0x3c88a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 194 | `0x3c88a4` | **CAST** | `(unique, 0x10000506, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 195 | `0x3c88a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x1000050a, 4)` | Floating-point multiplication |
| 196 | `0x3c88a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x3c88a8` | **CAST** | `(unique, 0x1000050a, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 198 | `0x3c88ac` | **FLOAT_SUB** | `(unique, 0x1000050e, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 199 | `0x3c88ac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| 200 | `0x3c88b0` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 201 | `0x3c88bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Signed integer less-than (<) |
| 202 | `0x3c88bc` | **CBRANCH** | `` | `(ram, 0x3c89a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3c88bc` | **COPY** | `(unique, 0x10000482, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 204 | `0x3c88c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x3c88c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3c88cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x5, 8)` | Signed integer less-than (<) |
| 207 | `0x3c88cc` | **CBRANCH** | `` | `(ram, 0x3c8864, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3c88d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000512, 8)` | Load value from memory address |
| 209 | `0x3c88d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3c88d0` | **CAST** | `(unique, 0x10000512, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 211 | `0x3c88d8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 212 | `0x3c88d8` | **CBRANCH** | `` | `(ram, 0x3c88e4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3c88dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000562, 8)` | Load value from memory address |
| 214 | `0x3c88dc` | **CAST** | `(unique, 0x10000562, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 215 | `0x3c88e0` | **BRANCH** | `` | `(ram, 0x3c8994, 1)` | Unconditional jump to target address |
| 216 | `0x3c88e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8)` | Load value from memory address |
| 217 | `0x3c88e8` | **CAST** | `(unique, 0x1000051a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 218 | `0x3c88f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 219 | `0x3c88f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x190, 4)` | Integer addition |
| 220 | `0x3c88fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 221 | `0x3c88fc` | **CBRANCH** | `` | `(ram, 0x3c8970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3c8900` | **INT_ADD** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000536, 8), (const, 0x258, 8)` | Integer addition |
| 223 | `0x3c8900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x3c8900` | **CAST** | `(unique, 0x10000536, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 225 | `0x3c8900` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000053e, 8)` | Type cast without changing bit representation |
| 226 | `0x3c8904` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000546, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x3c8904` | **CAST** | `(unique, 0x10000546, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 228 | `0x3c8908` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 229 | `0x3c8908` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3c8908` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3c8908` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3c8908` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 8)` | `(stack, 0xfffffffffffffd78, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3c8908` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3c8908` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3c8908` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3c8908` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3c8908` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3c8918` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 239 | `0x3c8918` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 240 | `0x3c8920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x3c8920` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3c8928` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 243 | `0x3c8928` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3c8928` | **INT_ADD** | `(unique, 0x100005be, 8)` | `(unique, 0x100005b6, 8), (register, 0x4040, 8)` | Integer addition |
| 245 | `0x3c8928` | **CAST** | `(unique, 0x100005b6, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 246 | `0x3c8928` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100005be, 8)` | Type cast without changing bit representation |
| 247 | `0x3c8930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 248 | `0x3c893c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(unique, 0x100005c6, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 249 | `0x3c893c` | **CAST** | `(unique, 0x100005c6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 250 | `0x3c8940` | **INT_EQUAL** | `(unique, 0x100000cc, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1)` | Integer equality comparison (==) |
| 251 | `0x3c894c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 252 | `0x3c894c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3c894c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 254 | `0x3c894c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3c8950` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 256 | `0x3c8950` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3c8950` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 258 | `0x3c8950` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3c8954` | **INT_ADD** | `(unique, 0x100005d2, 8)` | `(unique, 0x100005ca, 8), (unique, 0x3b500, 8)` | Integer addition |
| 260 | `0x3c8954` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 261 | `0x3c8954` | **CAST** | `(unique, 0x100005ca, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 262 | `0x3c8954` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005d2, 8)` | Type cast without changing bit representation |
| 263 | `0x3c8958` | **INT_ADD** | `(unique, 0x100005e2, 8)` | `(unique, 0x100005da, 8), (unique, 0x3b500, 8)` | Integer addition |
| 264 | `0x3c8958` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 265 | `0x3c8958` | **CAST** | `(unique, 0x100005da, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 266 | `0x3c8958` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005e2, 8)` | Type cast without changing bit representation |
| 267 | `0x3c895c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x3c8960` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 269 | `0x3c8964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 270 | `0x3c8964` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3c8964` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002db, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3c8968` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x3c8970` | **INT_ADD** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000522, 8), (const, 0x248, 8)` | Integer addition |
| 274 | `0x3c8970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x3c8970` | **CAST** | `(unique, 0x10000522, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 276 | `0x3c8970` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000052a, 8)` | Type cast without changing bit representation |
| 277 | `0x3c8974` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000532, 4)` | Sign-extend integer to a larger bit-width |
| 278 | `0x3c8974` | **CAST** | `(unique, 0x10000532, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 279 | `0x3c8978` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 280 | `0x3c8978` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3c8978` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3c8978` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3c8978` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 8)` | `(stack, 0xfffffffffffffd78, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3c8978` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3c8978` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3c8978` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3c8978` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3c8978` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3c8980` | **INT_EQUAL** | `(unique, 0x10000323, 1)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 290 | `0x3c8980` | **CBRANCH** | `` | `(ram, 0x3c89bc, 1), (unique, 0x10000323, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3c8980` | **MULTIEQUAL** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3c8980` | **MULTIEQUAL** | `(unique, 0x1000032c, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3c8980` | **MULTIEQUAL** | `(unique, 0x10000330, 8)` | `(stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3c8980` | **MULTIEQUAL** | `(unique, 0x10000338, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3c8980` | **MULTIEQUAL** | `(unique, 0x1000033c, 8)` | `(stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3c8980` | **MULTIEQUAL** | `(unique, 0x10000344, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3c8980` | **MULTIEQUAL** | `(unique, 0x10000348, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3c8980` | **MULTIEQUAL** | `(unique, 0x10000350, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3c8980` | **MULTIEQUAL** | `(unique, 0x10000354, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3c8984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8)` | Load value from memory address |
| 301 | `0x3c8984` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3c8984` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 303 | `0x3c8988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (unique, 0x10000324, 8)` | Store value to memory address |
| 304 | `0x3c8988` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(unique, 0x1000032c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3c8988` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000354, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3c8988` | **CAST** | `(unique, 0x10000552, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 307 | `0x3c898c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer addition |
| 308 | `0x3c8990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 309 | `0x3c8990` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3c8990` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3c8990` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3c8990` | **CAST** | `(unique, 0x1000055a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 313 | `0x3c8994` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 314 | `0x3c8994` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000324, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3c8994` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3c8994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (unique, 0x10000330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3c8994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (unique, 0x10000338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3c8994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 8)` | `(stack, 0xfffffffffffffd78, 8), (unique, 0x1000033c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3c8994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (unique, 0x10000344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3c8994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (unique, 0x10000348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3c8994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (unique, 0x10000350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3c8994` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3c8998` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 324 | `0x3c8998` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 325 | `0x3c8998` | **INT_ADD** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (unique, 0xdc00, 8)` | Integer addition |
| 326 | `0x3c8998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 327 | `0x3c8998` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3c8998` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3c8998` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000056a, 8)` | Type cast without changing bit representation |
| 330 | `0x3c899c` | **COPY** | `(unique, 0x10000486, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 331 | `0x3c89a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 332 | `0x3c89a0` | **LOAD** | `(unique, 0x10000572, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 333 | `0x3c89a0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000482, 4), (unique, 0x10000486, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3c89a0` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3c89a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3c89a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3c89a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd78, 8)` | `(stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3c89a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3c89a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3c89a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3c89a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3c89a0` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3c89a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000313, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x3c89a0` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000572, 8)` | Type cast without changing bit representation |
| 345 | `0x3c89a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 346 | `0x3c89a8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 347 | `0x3c89ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000057a, 4)` | Signed integer less-than (<) |
| 348 | `0x3c89ac` | **CBRANCH** | `` | `(ram, 0x3c87fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 349 | `0x3c89ac` | **CAST** | `(unique, 0x1000057a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 350 | `0x3c89b4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 351 | `0x3c89b8` | **BRANCH** | `` | `(ram, 0x3c89e0, 1)` | Unconditional jump to target address |
| 352 | `0x3c89c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 353 | `0x3c89c8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x3c89cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 355 | `0x3c89cc` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(unique, 0x1000032c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3c89cc` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(unique, 0x10000330, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3c89cc` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(unique, 0x10000338, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3c89cc` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 8)` | `(unique, 0x1000033c, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3c89cc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x10000344, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3c89cc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(unique, 0x10000348, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3c89cc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(unique, 0x10000350, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3c89cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3c89cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000354, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3c89d4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3c89d8` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 366 | `0x3c89d8` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3c89d8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 8)` | `(stack, 0xfffffffffffffd68, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3c89d8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3c89d8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 8)` | `(stack, 0xfffffffffffffd78, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3c89d8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3c89d8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3c89d8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3c89d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3c89d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3c89d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3c89dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3c89dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ea, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 378 | `0x3c89dc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3c89dc` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3c89dc` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3c89dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3c89dc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3c89dc` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 384 | `0x3c89e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 385 | `0x3c89e0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3c89e0` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3c89e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3c8a00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 389 | `0x3c8a00` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 390 | `0x3c8a00` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 151 | 347 | 196 |
| lVar5 | (unique, 0x3b500, 8) | ? | — | 395 | 866 | 471 |
| lVar5 | (unique, 0x3b500, 8) | ? | — | 388 | 866 | 478 |
| lVar5 | (unique, 0x3b500, 8) | ? | — | 390 | 866 | 476 |
| piVar4 | (unique, 0x3b500, 8) | ? | — | 870 | 2446 | 1576 |
| piVar4 | (unique, 0x1000046a, 8) | ? | — | 870 | 2399 | 1529 |
| piVar4 | (unique, 0x10000472, 8) | ? | — | 870 | 2400 | 1530 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 266 | 2434 | 2168 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 80 | 2374 | 2294 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 524 | 1149 | 625 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 400 | 869 | 469 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 383 | 869 | 486 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 385 | 869 | 484 |
| lVar9 | (unique, 0x10000324, 8) | ? | — | 648 | 2343 | 1695 |
| lVar9 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| lVar9 | (register, 0x4000, 8) | ? | — | 576 | 1074 | 498 |
| lVar9 | (register, 0x4000, 8) | ? | — | 563 | 1074 | 511 |
| lVar9 | (register, 0x4000, 8) | ? | — | 663 | 2343 | 1680 |
| lVar9 | (register, 0x4000, 8) | ? | — | 616 | 2343 | 1727 |
| lVar9 | (register, 0x4048, 8) | ? | — | 524 | 1149 | 625 |
| lVar9 | (register, 0x4048, 8) | ? | — | 429 | 1149 | 720 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 64 | 150 | 86 |
| RVar8 | (unique, 0x10000466, 4) | ? | — | 2271 | 2398 | 127 |
| bVar7 | (unique, 0x100000cc, 1) | ? | — | 384 | 1816 | 1432 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 406 | 2369 | 1963 |
| uVar14 | (unique, 0x10000365, 8) | ? | — | 1251 | 2354 | 1103 |
| uVar14 | (register, 0x40b8, 8) | ? | — | 1251 | 2354 | 1103 |
| uVar14 | (register, 0x40b8, 8) | ? | — | 94 | 1251 | 1157 |
| uVar14 | (register, 0x40b8, 8) | ? | — | 586 | 1251 | 665 |
| iVar13 | (register, 0x40b8, 4) | ? | — | 262 | 2355 | 2093 |
| iVar13 | (register, 0x40b8, 4) | ? | — | 402 | 2355 | 1953 |
| iVar13 | (register, 0x40b8, 4) | ? | — | 1247 | 2355 | 1108 |
| iVar12 | (unique, 0x10000482, 4) | ? | — | 1763 | 2402 | 639 |
| iVar12 | (unique, 0x10000486, 4) | ? | — | 1763 | 2403 | 640 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 267 | 1762 | 1495 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 560 | 2402 | 1842 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 1760 | 1761 | 1 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 1761 | 1763 | 2 |
| object | (register, 0x4000, 8) | ? | — | 1223 | 2388 | 1165 |
| object | (register, 0x4098, 8) | ? | — | 268 | 1223 | 955 |
| object | (register, 0x4098, 8) | ? | — | 673 | 1223 | 550 |
| pbVar11 | (unique, 0x23700, 8) | ? | — | 541 | 1163 | 622 |
| pbVar11 | (unique, 0x1000047a, 8) | ? | — | 1163 | 2401 | 1238 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 431 | 1163 | 732 |
| piVar15 | (unique, 0x1000035c, 8) | ? | — | 1256 | 2352 | 1096 |
| piVar15 | (register, 0x40d0, 8) | ? | — | 160 | 2452 | 2292 |
| piVar15 | (register, 0x40d0, 8) | ? | — | 158 | 1256 | 1098 |
| piVar15 | (register, 0x40d0, 8) | ? | — | 1256 | 2436 | 1180 |
| piVar15 | (register, 0x40d0, 8) | ? | — | 259 | 2352 | 2093 |
| piVar15 | (register, 0x40d0, 8) | ? | — | 401 | 2352 | 1951 |
| local_288 | (unique, 0x1000033c, 8) | ? | — | 1917 | 2347 | 430 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | ? | — | 140 | 1924 | 1784 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | ? | — | 1915 | 1929 | 14 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | ? | — | 1916 | 2347 | 431 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | ? | — | 1915 | 2347 | 432 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | ? | — | 1928 | 1929 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | ? | — | 1924 | 1929 | 5 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | ? | — | 1917 | 1918 | 1 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | ? | — | 1918 | 1918 | 0 |
| local_280 | (unique, 0x10000344, 4) | ? | — | 1935 | 2348 | 413 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 136 | 1942 | 1806 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 1933 | 1947 | 14 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 1934 | 2348 | 414 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 1933 | 2348 | 415 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 1946 | 1947 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 1942 | 1947 | 5 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 1935 | 1936 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | ? | — | 1936 | 1936 | 0 |
| local_298 | (unique, 0x10000330, 8) | ? | — | 1881 | 2345 | 464 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 149 | 1888 | 1739 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 1879 | 1893 | 14 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 1880 | 2345 | 465 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 1879 | 2345 | 466 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 1892 | 1893 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 1888 | 1893 | 5 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 1881 | 1882 | 1 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | ? | — | 1882 | 1882 | 0 |
| local_290 | (unique, 0x10000338, 4) | ? | — | 1899 | 2346 | 447 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 1906 | 2393 | 487 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 1897 | 1911 | 14 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 1898 | 2346 | 448 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 1897 | 2346 | 449 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 1910 | 1911 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 1906 | 1911 | 5 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 1899 | 1900 | 1 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | ? | — | 1900 | 1900 | 0 |
| local_68 | (register, 0x4000, 4) | ? | — | 637 | 2009 | 1372 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2009 | 2009 | 0 |
| local_278 | (unique, 0x10000348, 8) | ? | — | 1953 | 2349 | 396 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | ? | — | 1960 | 2376 | 416 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | ? | — | 1951 | 1965 | 14 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | ? | — | 1952 | 2349 | 397 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | ? | — | 1951 | 2349 | 398 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | ? | — | 1964 | 1965 | 1 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | ? | — | 1960 | 1965 | 5 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | ? | — | 1953 | 1954 | 1 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | ? | — | 1954 | 1954 | 0 |
| local_270 | (unique, 0x10000350, 4) | ? | — | 1971 | 2350 | 379 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | ? | — | 96 | 1978 | 1882 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | ? | — | 1969 | 1983 | 14 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | ? | — | 1970 | 2350 | 380 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | ? | — | 1969 | 2350 | 381 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | ? | — | 1982 | 1983 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | ? | — | 1978 | 1983 | 5 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | ? | — | 1971 | 1972 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | ? | — | 1972 | 1972 | 0 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 603 | 2430 | 1827 |
| puVar1 | (unique, 0xe300, 8) | ? | — | 396 | 2451 | 2055 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | RwObjectHasFrame * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar10 | RwMatrix * | (register, 0x4000, 8) |
| lVar9 | long | (register, 0x4000, 8) |
| lVar9 | long | (register, 0x4000, 8) |
| lVar9 | long | (register, 0x4000, 8) |
| lVar9 | long | (register, 0x4000, 8) |
| lVar9 | long | (register, 0x4000, 8) |
| object | RwObjectHasFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (unique, 0x3b500, 8) | 0x3c8950 | INT_ADD@0x3c8954 |
| piVar4 | (unique, 0x3b500, 8) | 0x3c8848 | CAST@0x3c884c |
| lVar9 | (unique, 0x3b500, 8) | 0x3c894c | INT_ADD@0x3c8958 |
| lVar9 | (unique, 0x10000324, 8) | 0x3c8980 | INT_EQUAL@0x3c8980, STORE@0x3c8988, MULTIEQUAL@0x3c8994 |
| lVar9 | (register, 0x4000, 8) | 0x3c8994 | INT_ADD@0x3c8998 |
| lVar9 | (register, 0x4048, 8) | 0x3c8864 | INT_ADD@0x3c88c0 |
| uVar14 | (unique, 0x10000365, 8) | 0x3c8850 | MULTIEQUAL@0x3c87fc |
| uVar14 | (register, 0x40b8, 8) | 0x3c87fc | SUBPIECE@0x3c8800, MULTIEQUAL@0x3c8850 |
| iVar13 | (register, 0x40b8, 4) | 0x3c8850 | INT_SLESS@0x3c8850 |
| iVar12 | (register, 0x40b0, 4) | 0x3c89dc | STORE@0x3c89dc |
| iVar12 | (register, 0x40b0, 4) | 0x3c87fc | MULTIEQUAL@0x3c87fc, COPY@0x3c88bc, INT_SLESS@0x3c88d8, INT_ADD@0x3c8994, INT_SEXT@0x3c... |
| iVar12 | (register, 0x40b0, 4) | 0x3c89a0 | MULTIEQUAL@0x3c87fc, MULTIEQUAL@0x3c89dc |
| object | (register, 0x4098, 8) | 0x3c89e0 | COPY@0x3c89e0 |
| pbVar11 | (register, 0x4050, 8) | 0x3c8864 | PTRADD@0x3c8864, PTRADD@0x3c8868, LOAD@0x3c886c, PTRADD@0x3c8870, PTRADD@0x3c8890, PTRA... |
| piVar15 | (unique, 0x1000035c, 8) | 0x3c8850 | MULTIEQUAL@0x3c87fc |
| piVar15 | (register, 0x40d0, 8) | 0x3c87fc | LOAD@0x3c87fc, PTRADD@0x3c8878, PTRADD@0x3c8884, PTRADD@0x3c8894, STORE@0x3c8998, PTRAD... |
| local_288 | (unique, 0x1000033c, 8) | 0x3c8980 | INDIRECT@0x3c89cc, MULTIEQUAL@0x3c8994 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | 0x3c87fc | MULTIEQUAL@0x3c87fc, INDIRECT@0x3c8978, INDIRECT@0x3c8908, MULTIEQUAL@0x3c8994, MULTIEQ... |
| local_288 | (stack, 0xfffffffffffffd78, 8) | 0x3c8994 | MULTIEQUAL@0x3c89a0 |
| local_288 | (stack, 0xfffffffffffffd78, 8) | 0x3c89a0 | MULTIEQUAL@0x3c87fc |
| local_280 | (unique, 0x10000344, 4) | 0x3c8980 | INDIRECT@0x3c89cc, MULTIEQUAL@0x3c8994 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3c87fc | MULTIEQUAL@0x3c87fc, INDIRECT@0x3c8978, INDIRECT@0x3c8908, MULTIEQUAL@0x3c8994, MULTIEQ... |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3c8994 | MULTIEQUAL@0x3c89a0 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3c89a0 | MULTIEQUAL@0x3c87fc |
| local_298 | (unique, 0x10000330, 8) | 0x3c8980 | INDIRECT@0x3c89cc, MULTIEQUAL@0x3c8994 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | 0x3c87fc | MULTIEQUAL@0x3c87fc, INDIRECT@0x3c8978, INDIRECT@0x3c8908, MULTIEQUAL@0x3c8994, MULTIEQ... |
| local_298 | (stack, 0xfffffffffffffd68, 8) | 0x3c8994 | MULTIEQUAL@0x3c89a0 |
| local_298 | (stack, 0xfffffffffffffd68, 8) | 0x3c89a0 | MULTIEQUAL@0x3c87fc |
| local_290 | (unique, 0x10000338, 4) | 0x3c8980 | INDIRECT@0x3c89cc, MULTIEQUAL@0x3c8994 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | 0x3c87fc | MULTIEQUAL@0x3c87fc, INDIRECT@0x3c8978, INDIRECT@0x3c8908, MULTIEQUAL@0x3c8994, MULTIEQ... |
| local_290 | (stack, 0xfffffffffffffd70, 4) | 0x3c8994 | MULTIEQUAL@0x3c89a0 |
| local_290 | (stack, 0xfffffffffffffd70, 4) | 0x3c89a0 | MULTIEQUAL@0x3c87fc |
| local_278 | (unique, 0x10000348, 8) | 0x3c8980 | INDIRECT@0x3c89cc, MULTIEQUAL@0x3c8994 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3c87fc | MULTIEQUAL@0x3c87fc, INDIRECT@0x3c8978, INDIRECT@0x3c8908, MULTIEQUAL@0x3c8994, MULTIEQ... |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3c8994 | MULTIEQUAL@0x3c89a0 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3c89a0 | MULTIEQUAL@0x3c87fc |
| local_270 | (unique, 0x10000350, 4) | 0x3c8980 | INDIRECT@0x3c89cc, MULTIEQUAL@0x3c8994 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | 0x3c87fc | MULTIEQUAL@0x3c87fc, INDIRECT@0x3c8978, INDIRECT@0x3c8908, MULTIEQUAL@0x3c8994, MULTIEQ... |
| local_270 | (stack, 0xfffffffffffffd90, 4) | 0x3c8994 | MULTIEQUAL@0x3c89a0 |
| local_270 | (stack, 0xfffffffffffffd90, 4) | 0x3c89a0 | MULTIEQUAL@0x3c87fc |

### SSA Def-Use Graph

Nodes: 108 | Edges: 300

## Decompiler AST

Nodes: 814 | Edges: 813

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8748 | — |
| block_1 | BlockNode | B1 | 0x3c89b4 | — |
| block_2 | BlockNode | B2 | 0x3c8784 | — |
| block_3 | BlockNode | B3 | 0x3c878c | — |
| block_4 | BlockNode | B4 | 0x3c87fc | — |
| block_5 | BlockNode | B5 | 0x3c8858 | — |
| block_6 | BlockNode | B6 | 0x3c8864 | — |
| block_7 | BlockNode | B7 | 0x3c88c0 | — |
| block_8 | BlockNode | B8 | 0x3c88d0 | — |
| block_9 | BlockNode | B9 | 0x3c88e4 | — |
| block_10 | BlockNode | B10 | 0x3c8970 | — |
| block_11 | BlockNode | B11 | 0x3c8900 | — |
| block_12 | BlockNode | B12 | 0x3c8980 | — |
| block_13 | BlockNode | B13 | 0x3c8984 | — |
| block_14 | BlockNode | B14 | 0x3c89bc | — |
| block_15 | BlockNode | B15 | 0x3c88dc | — |
| block_16 | BlockNode | B16 | 0x3c8994 | — |
| block_17 | BlockNode | B17 | 0x3c89a0 | — |
| block_18 | BlockNode | B18 | 0x3c8804 | — |
| block_19 | BlockNode | B19 | 0x3c8830 | — |
| block_20 | BlockNode | B20 | 0x3c8838 | — |
| block_21 | BlockNode | B21 | 0x3c8848 | — |
| block_22 | BlockNode | B22 | 0x3c8848 | — |
| block_23 | BlockNode | B23 | 0x3c8918 | — |
| block_24 | BlockNode | B24 | 0x3c894c | — |
| block_25 | BlockNode | B25 | 0x3c894c | — |
| block_26 | BlockNode | B26 | 0x3c8950 | — |
| block_27 | BlockNode | B27 | 0x3c8950 | — |
| block_28 | BlockNode | B28 | 0x3c8850 | — |
| block_29 | BlockNode | B29 | 0x3c89dc | — |
| block_30 | BlockNode | B30 | 0x3c89e0 | — |
| stmt_0 | StmtNode | assignment | 0x3c8748 | 0 |
| expr_1 | ExprNode | (unique, 0x10000466, 4) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c876c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c876c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000466, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3c8778 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000048a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c8778 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c8778 | 5 |
| expr_11 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c8778 | 6 |
| expr_13 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c8778 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x3c8778 | 8 |
| expr_17 | ExprNode | (unique, 0x1000048a, 8) (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3c877c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c877c | 10 |
| expr_21 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c877c | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c8780 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3c8780 | 13 |
| expr_27 | ExprNode | None (ram, 0x3c89b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3c8784 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c8784 | 15 |
| expr_31 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c8784 | 16 |
| expr_33 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c8784 | 17 |
| expr_35 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000492, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c8784 | 18 |
| expr_37 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c8784 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c8788 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3c8788 | 21 |
| expr_43 | ExprNode | None (ram, 0x3c89e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c878c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_46 | StmtNode | load | 0x3c8790 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c8790 | 24 |
| expr_49 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c8790 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c8794 | 26 |
| expr_53 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c8794 | 27 |
| expr_55 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c8794 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000395, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_58 | StmtNode | call | 0x3c8798 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c8798 | 30 |
| expr_61 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c8798 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | load | 0x3c879c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c879c | 33 |
| expr_67 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c879c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c87a0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c87a0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c87a0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015b, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c87a4 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c87a8 | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c87ac | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffd90, 4) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c87b0 | 41 |
| expr_83 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c87b0 | 42 |
| expr_85 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c87b0 | 43 |
| expr_87 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c87b0 | 44 |
| expr_89 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c87b4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c87b4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c87b4 | 47 |
| expr_95 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c87b4 | 48 |
| expr_97 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100004a2, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c87b4 | 49 |
| expr_99 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x100003b5, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c87b4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004aa, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c87c0 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd8c, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | load | 0x3c87c0 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffd88, 4) (const, 0x1b1, 4), (unique, 0x100003ee, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3c87c0 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffd8c, 4) (const, 0x1b1, 4), (unique, 0x100003fe, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3c87c4 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c87c4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c87c4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c87c4 | 57 |
| expr_115 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x10000193, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c87c4 | 58 |
| expr_117 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100004b2, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c87c4 | 59 |
| expr_119 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c87c4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ba, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c87d0 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffd80, 4) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | load | 0x3c87d4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004c2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c87d4 | 63 |
| expr_127 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c87d8 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffd78, 8) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c87dc | 65 |
| expr_131 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c87dc | 66 |
| expr_133 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c87dc | 67 |
| expr_135 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c87dc | 68 |
| expr_137 | ExprNode | (unique, 0x1000041e, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c87dc | 69 |
| expr_139 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000041e, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c87dc | 70 |
| expr_141 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000426, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c87dc | 71 |
| expr_143 | ExprNode | (unique, 0x10000436, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c87dc | 72 |
| expr_145 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c87dc | 73 |
| expr_147 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000043e, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c87dc | 74 |
| expr_149 | ExprNode | (unique, 0x1000044e, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c87dc | 75 |
| expr_151 | ExprNode | (unique, 0x10000456, 8) (unique, 0x1000044e, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c87dc | 76 |
| expr_153 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000456, 8), (const, 0x3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c87e0 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffd72, 2) (stack, 0xfffffffffffffd73, 1), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3c87e0 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffd71, 3) (stack, 0xfffffffffffffd72, 2), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3c87e0 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd71, 3), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | load | 0x3c87e0 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffd70, 1) (const, 0x1b1, 4), (unique, 0x10000416, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3c87e0 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffd71, 1) (const, 0x1b1, 4), (unique, 0x1000042e, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3c87e0 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffd72, 1) (const, 0x1b1, 4), (unique, 0x10000446, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3c87e0 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffd73, 1) (const, 0x1b1, 4), (unique, 0x1000045e, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3c87e4 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c87e4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c87e4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c87e8 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffd68, 8) (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c87ec | 88 |
| expr_177 | ExprNode | (unique, 0x100004ca, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3c87ec | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c87ec | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ca, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3c87f0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004d2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c87f0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c87f0 | 93 |
| expr_187 | ExprNode | (unique, 0x100004d2, 8) (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c87f8 | 94 |
| expr_189 | ExprNode | (unique, 0x100004da, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3c87f8 | 95 |
| expr_191 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c87f8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004da, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3c87fc | 97 |
| expr_195 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c87fc | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c87fc | 99 |
| expr_199 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x10000365, 8), (regist... | — | — |
| stmt_200 | StmtNode | assignment | 0x3c87fc | 100 |
| expr_201 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x1000035c, 8), (regist... | — | — |
| stmt_202 | StmtNode | assignment | 0x3c87fc | 101 |
| expr_203 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x3c87fc | 102 |
| expr_205 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c87fc | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffd68, 8) (stack, 0xfffffffffffffd68, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x3c87fc | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x3c87fc | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffd78, 8) (stack, 0xfffffffffffffd78, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x3c87fc | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x3c87fc | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x3c87fc | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffd90, 4) (stack, 0xfffffffffffffd90, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3c87fc | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c8800 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x3c8800 | 111 |
| expr_223 | ExprNode | None (ram, 0x3c8858, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c8800 | 112 |
| expr_225 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | load | 0x3c8804 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c8804 | 114 |
| expr_229 | ExprNode | (unique, 0x100001eb, 8) (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c8804 | 115 |
| expr_231 | ExprNode | (unique, 0x10000586, 8) (unique, 0x1000057e, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c8804 | 116 |
| expr_233 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c8804 | 117 |
| expr_235 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000586, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3c8808 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c8808 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c880c | 120 |
| expr_241 | ExprNode | (unique, 0x10000592, 4) (register, 0x5000, 4), (unique, 0x1000058e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c880c | 121 |
| expr_243 | ExprNode | (unique, 0x1000058e, 4) (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c880c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (unique, 0x10000592, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c8810 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | load | 0x3c8814 | 124 |
| expr_249 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c8814 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_252 | StmtNode | load | 0x3c8818 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c8818 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3c881c | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c881c | 129 |
| expr_259 | ExprNode | (unique, 0x10000213, 8) (register, 0x8, 8), (const, 0xfffffffffffffd68, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c881c | 130 |
| expr_261 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000596, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c881c | 131 |
| expr_263 | ExprNode | (unique, 0x10000596, 8) (unique, 0x10000213, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c881c | 132 |
| expr_265 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000059e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c8820 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (unique, 0x100005a6, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c8820 | 134 |
| expr_269 | ExprNode | (unique, 0x100005a6, 4) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c882c | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x3c882c | 136 |
| expr_273 | ExprNode | None (ram, 0x3c8838, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c8834 | 137 |
| expr_275 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100005aa, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3c8834 | 138 |
| expr_277 | ExprNode | None (ram, 0x3c8918, 1), (unique, 0x30c00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c8834 | 139 |
| expr_279 | ExprNode | (unique, 0x100005aa, 4) (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c883c | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c8840 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c8844 | 142 |
| expr_285 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3c8848 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c8848 | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000046a, 8), (unique, 0x10000472, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c8848 | 145 |
| expr_291 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c8848 | 146 |
| expr_293 | ExprNode | (unique, 0x10000472, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3c884c | 147 |
| expr_295 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100005ae, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c884c | 148 |
| expr_297 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x3b500, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c8850 | 149 |
| expr_299 | ExprNode | (unique, 0x10000364, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x3c8850 | 150 |
| expr_301 | ExprNode | None (ram, 0x3c87fc, 1), (unique, 0x10000364, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c8850 | 151 |
| expr_303 | ExprNode | (unique, 0x1000035c, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c8850 | 152 |
| expr_305 | ExprNode | (unique, 0x10000365, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c8850 | 153 |
| expr_307 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c885c | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c8860 | 155 |
| expr_311 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c8864 | 156 |
| expr_313 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_314 | StmtNode | load | 0x3c8864 | 157 |
| expr_315 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c8864 | 158 |
| expr_317 | ExprNode | (register, 0x4058, 8) (unique, 0x4d400, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c8864 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c8864 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (unique, 0x1000047a, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c8868 | 161 |
| expr_323 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_324 | StmtNode | load | 0x3c8868 | 162 |
| expr_325 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c8868 | 163 |
| expr_327 | ExprNode | (register, 0x4060, 8) (unique, 0x4d400, 1) | — | — |
| stmt_328 | StmtNode | load | 0x3c886c | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c886c | 165 |
| expr_331 | ExprNode | (register, 0x4068, 8) (unique, 0x4a100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c8870 | 166 |
| expr_333 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (c... | — | — |
| stmt_334 | StmtNode | load | 0x3c8870 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004e2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c8870 | 168 |
| expr_337 | ExprNode | (unique, 0x100004e2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_338 | StmtNode | load | 0x3c8878 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c8878 | 170 |
| expr_341 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c8878 | 171 |
| expr_343 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x28, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c8878 | 172 |
| expr_345 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x40d0, 8), (unique, 0x10000253, 8), (const,... | — | — |
| stmt_346 | StmtNode | load | 0x3c8884 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c8884 | 174 |
| expr_349 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4060, 8), (const, 0x3, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c8884 | 175 |
| expr_351 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x29, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c8884 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (unique, 0x10000273, 8), (const, 0... | — | — |
| stmt_354 | StmtNode | assignment | 0x3c8890 | 177 |
| expr_355 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (c... | — | — |
| stmt_356 | StmtNode | load | 0x3c8890 | 178 |
| expr_357 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100004ea, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c8890 | 179 |
| expr_359 | ExprNode | (unique, 0x100004ea, 8) (unique, 0xcb00, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3c8894 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c8894 | 181 |
| expr_363 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4068, 8), (const, 0x3, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c8894 | 182 |
| expr_365 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x2a, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c8894 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (unique, 0x10000293, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x3c8898 | 184 |
| expr_369 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_370 | StmtNode | load | 0x3c8898 | 185 |
| expr_371 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100004f2, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c8898 | 186 |
| expr_373 | ExprNode | (unique, 0x100004f2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c889c | 187 |
| expr_375 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_376 | StmtNode | load | 0x3c889c | 188 |
| expr_377 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100004fa, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c889c | 189 |
| expr_379 | ExprNode | (unique, 0x100004fa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c88a0 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (unique, 0x10000502, 4), (register, 0x5060, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c88a0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000502, 4) (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c88a4 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (unique, 0x10000506, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c88a4 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c88a4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000506, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c88a8 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x1000050a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c88a8 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c88a8 | 197 |
| expr_395 | ExprNode | (unique, 0x1000050a, 4) (register, 0x5040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c88ac | 198 |
| expr_397 | ExprNode | (unique, 0x1000050e, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c88ac | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (unique, 0x1000050e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3c88b0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c88bc | 201 |
| expr_403 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x3c88bc | 202 |
| expr_405 | ExprNode | None (ram, 0x3c89a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3c88bc | 203 |
| expr_407 | ExprNode | (unique, 0x10000482, 4) (register, 0x40b0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c88c0 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3c88c8 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c88cc | 206 |
| expr_413 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x5, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x3c88cc | 207 |
| expr_415 | ExprNode | None (ram, 0x3c8864, 1), (unique, 0x2b00, 1) | — | — |
| stmt_416 | StmtNode | load | 0x3c88d0 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000512, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c88d0 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c88d0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000512, 8) (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c88d8 | 211 |
| expr_423 | ExprNode | (unique, 0x2200, 1) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3c88d8 | 212 |
| expr_425 | ExprNode | None (ram, 0x3c88e4, 1), (unique, 0x2200, 1) | — | — |
| stmt_426 | StmtNode | load | 0x3c88dc | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000562, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3c88dc | 214 |
| expr_429 | ExprNode | (unique, 0x10000562, 8) (unique, 0x24100, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x3c88e0 | 215 |
| expr_431 | ExprNode | None (ram, 0x3c8994, 1) | — | — |
| stmt_432 | StmtNode | load | 0x3c88e8 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000051a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c88e8 | 217 |
| expr_435 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x24100, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3c88f0 | 218 |
| expr_437 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c88f4 | 219 |
| expr_439 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x190, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c88fc | 220 |
| expr_441 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x3c88fc | 221 |
| expr_443 | ExprNode | None (ram, 0x3c8970, 1), (unique, 0x31600, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c8900 | 222 |
| expr_445 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x10000536, 8), (const, 0x258, 8) | — | — |
| stmt_446 | StmtNode | load | 0x3c8900 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3c8900 | 224 |
| expr_449 | ExprNode | (unique, 0x10000536, 8) (ram, 0x99a358, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c8900 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000053e, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c8904 | 226 |
| expr_453 | ExprNode | (register, 0x4008, 8) (unique, 0x10000546, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3c8904 | 227 |
| expr_455 | ExprNode | (unique, 0x10000546, 4) (unique, 0x22f00, 4) | — | — |
| stmt_456 | StmtNode | call | 0x3c8908 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_458 | StmtNode | assignment | 0x3c8908 | 229 |
| expr_459 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x268, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3c8908 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffd68, 8) (stack, 0xfffffffffffffd68, 8), (const, 0x268, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3c8908 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffd70, 4) (stack, 0xfffffffffffffd70, 4), (const, 0x268, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3c8908 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffd78, 8) (stack, 0xfffffffffffffd78, 8), (const, 0x268, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3c8908 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x268, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8748 | (unique, 0x10000466, 4) = copy((ram, 0x99b200, 4)) | (unique, 0x10000466, 4) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c876c | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 2 | 0x3c876c | (register, 0x4040, 8) = int_sext((unique, 0x10000466, 4)) | (register, 0x4040, 8) | (unique, 0x10000466, 4) | inferred |
| 3 | 0x3c8778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 4 | 0x3c8778 | (unique, 0x100000f3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 5 | 0x3c8778 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c8778 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c8778 | (unique, 0xc200, 8) = ptradd((unique, 0x1000036d, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036d, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 8 | 0x3c8778 | (unique, 0x1000048a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000048a, 8) | (unique, 0xc200, 8) | inferred |
| 9 | 0x3c877c | (register, 0x4000, 8) = (register, 0x4040, 8)() | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x3c877c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x3c, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x3c877c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 12 | 0x3c8780 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c8780 | if ((unique, 0x31600, 1)) goto (ram, 0x3c89b4, 1) |  | (ram, 0x3c89b4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3c8784 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3c8784 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3c8784 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3c8784 | (unique, 0x1000049a, 8) = (unique, 0x10000492, 8) + (register, 0x4040, 8) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (register, 0x4040, 8) | exact |
| 18 | 0x3c8784 | (unique, 0x10000492, 8) = cast((unique, 0x1000037d, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000037d, 8) | inferred |
| 19 | 0x3c8784 | (unique, 0xc200, 8) = cast((unique, 0x1000049a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049a, 8) | inferred |
| 20 | 0x3c8788 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3c8788 | if ((unique, 0x31600, 1)) goto (ram, 0x3c89e0, 1) |  | (ram, 0x3c89e0, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3c878c | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 23 | 0x3c8790 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3c8790 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c8790 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c8794 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c8794 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c8794 | (unique, 0x24100, 8) = ptradd((unique, 0x10000395, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000395, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3c8798 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x3c8798 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x50, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x50, 4) | inferred |
| 31 | 0x3c8798 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 32 | 0x3c879c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x3c879c | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x3c879c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3c87a0 | (unique, 0x10000153, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 36 | 0x3c87a0 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3c87a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015b, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3c87a4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x3c87a8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x3c87ac | (stack, 0xfffffffffffffd90, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xfffffffffffffd90, 4) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x3c87b0 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x3c87b0 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3c87b0 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x3c87b0 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x4, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x4, 8) | inferred |
| 45 | 0x3c87b4 | (unique, 0x10000173, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 46 | 0x3c87b4 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3c87b4 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3c87b4 | (unique, 0x100004aa, 8) = (unique, 0x100004a2, 8) + (const, 0x2, 8) | (unique, 0x100004aa, 8) | (unique, 0x100004a2, 8), (const, 0x2, 8) | exact |
| 49 | 0x3c87b4 | (unique, 0x100004a2, 8) = cast((unique, 0x100003b5, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100003b5, 8) | inferred |
| 50 | 0x3c87b4 | (unique, 0x23700, 8) = cast((unique, 0x100004aa, 8)) | (unique, 0x23700, 8) | (unique, 0x100004aa, 8) | inferred |
| 51 | 0x3c87c0 | (stack, 0xfffffffffffffd88, 8) = piece((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 52 | 0x3c87c0 | (stack, 0xfffffffffffffd88, 4) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffd88, 4) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 53 | 0x3c87c0 | (stack, 0xfffffffffffffd8c, 4) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffd8c, 4) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 54 | 0x3c87c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x3c87c4 | (unique, 0x1000018b, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 56 | 0x3c87c4 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3c87c4 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x8, 8)) | (unique, 0x100003c5, 8) | (unique, 0x10000193, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3c87c4 | (unique, 0x100004ba, 8) = (unique, 0x100004b2, 8) + (const, 0x4, 8) | (unique, 0x100004ba, 8) | (unique, 0x100004b2, 8), (const, 0x4, 8) | exact |
| 59 | 0x3c87c4 | (unique, 0x100004b2, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100003c5, 8) | inferred |
| 60 | 0x3c87c4 | (unique, 0xc000, 8) = cast((unique, 0x100004ba, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ba, 8) | inferred |
| 61 | 0x3c87d0 | (stack, 0xfffffffffffffd80, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xfffffffffffffd80, 4) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x3c87d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004c2, 8) | exact |
| 63 | 0x3c87d4 | (unique, 0x100004c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c2, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x3c87d8 | (stack, 0xfffffffffffffd78, 8) = copy((register, 0x4040, 8)) | (stack, 0xfffffffffffffd78, 8) | (register, 0x4040, 8) | inferred |
| 65 | 0x3c87dc | (unique, 0x10000406, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 66 | 0x3c87dc | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3c87dc | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3c87dc | (unique, 0x1000041e, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 69 | 0x3c87dc | (unique, 0x10000426, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3c87dc | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x1, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3c87dc | (unique, 0x10000436, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 72 | 0x3c87dc | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3c87dc | (unique, 0x10000446, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x2, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000043e, 8), (const, 0x2, 8) | inferred |
| 74 | 0x3c87dc | (unique, 0x1000044e, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 75 | 0x3c87dc | (unique, 0x10000456, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3c87dc | (unique, 0x1000045e, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x3, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8), (const, 0x3, 8) | inferred |
| 77 | 0x3c87e0 | (stack, 0xfffffffffffffd72, 2) = piece((stack, 0xfffffffffffffd73, 1), (stack, 0xfffffffffffffd72, 1)) | (stack, 0xfffffffffffffd72, 2) | (stack, 0xfffffffffffffd73, 1), (stack, 0xfffffffffffffd72, 1) | inferred |
| 78 | 0x3c87e0 | (stack, 0xfffffffffffffd71, 3) = piece((stack, 0xfffffffffffffd72, 2), (stack, 0xfffffffffffffd71, 1)) | (stack, 0xfffffffffffffd71, 3) | (stack, 0xfffffffffffffd72, 2), (stack, 0xfffffffffffffd71, 1) | inferred |
| 79 | 0x3c87e0 | (stack, 0xfffffffffffffd70, 4) = piece((stack, 0xfffffffffffffd71, 3), (stack, 0xfffffffffffffd70, 1)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd71, 3), (stack, 0xfffffffffffffd70, 1) | inferred |
| 80 | 0x3c87e0 | (stack, 0xfffffffffffffd70, 1) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffd70, 1) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 81 | 0x3c87e0 | (stack, 0xfffffffffffffd71, 1) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffd71, 1) | (const, 0x1b1, 4), (unique, 0x1000042e, 8) | exact |
| 82 | 0x3c87e0 | (stack, 0xfffffffffffffd72, 1) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffd72, 1) | (const, 0x1b1, 4), (unique, 0x10000446, 8) | exact |
| 83 | 0x3c87e0 | (stack, 0xfffffffffffffd73, 1) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffd73, 1) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 84 | 0x3c87e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3c87e4 | (unique, 0x100001c3, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 86 | 0x3c87e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8), (const, 0x20, 8) | inferred |
| 87 | 0x3c87e8 | (stack, 0xfffffffffffffd68, 8) = copy((register, 0x4040, 8)) | (stack, 0xfffffffffffffd68, 8) | (register, 0x4040, 8) | inferred |
| 88 | 0x3c87ec | (unique, 0x100004ca, 8) = (register, 0x40a0, 8) + (const, 0x14, 8) | (unique, 0x100004ca, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | exact |
| 89 | 0x3c87ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x3c87ec | (unique, 0xc000, 8) = cast((unique, 0x100004ca, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ca, 8) | inferred |
| 91 | 0x3c87f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004d2, 8) | exact |
| 92 | 0x3c87f0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3c87f0 | (unique, 0x100004d2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004d2, 8) | (unique, 0xc200, 8) | inferred |
| 94 | 0x3c87f8 | (unique, 0x100004da, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100004da, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 95 | 0x3c87f8 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3c87f8 | (unique, 0xc200, 8) = cast((unique, 0x100004da, 8)) | (unique, 0xc200, 8) | (unique, 0x100004da, 8) | inferred |
| 97 | 0x3c87fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 98 | 0x3c87fc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 99 | 0x3c87fc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x10000365, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x10000365, 8), (register, 0x40b8, 8) | inferred |
| 100 | 0x3c87fc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x1000035c, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x1000035c, 8), (register, 0x40d0, 8) | inferred |
| 101 | 0x3c87fc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 102 | 0x3c87fc | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 103 | 0x3c87fc | (stack, 0xfffffffffffffd68, 8) = phi((stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8), (st... | inferred |
| 104 | 0x3c87fc | (stack, 0xfffffffffffffd70, 4) = phi((stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4), (st... | inferred |
| 105 | 0x3c87fc | (stack, 0xfffffffffffffd78, 8) = phi((stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8)) | (stack, 0xfffffffffffffd78, 8) | (stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8), (st... | inferred |
| 106 | 0x3c87fc | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (st... | inferred |
| 107 | 0x3c87fc | (stack, 0xfffffffffffffd88, 8) = phi((stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8), (st... | inferred |
| 108 | 0x3c87fc | (stack, 0xfffffffffffffd90, 4) = phi((stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)) | (stack, 0xfffffffffffffd90, 4) | (stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4), (st... | inferred |
| 109 | 0x3c87fc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 110 | 0x3c8800 | (unique, 0x30c00, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x3c8800 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8858, 1) |  | (ram, 0x3c8858, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x3c8800 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 113 | 0x3c8804 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 114 | 0x3c8804 | (unique, 0x100001eb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd78, 8)) | (unique, 0x100001eb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd78, 8) | inferred |
| 115 | 0x3c8804 | (unique, 0x10000586, 8) = (unique, 0x1000057e, 8) + (register, 0x4040, 8) | (unique, 0x10000586, 8) | (unique, 0x1000057e, 8), (register, 0x4040, 8) | exact |
| 116 | 0x3c8804 | (unique, 0x1000057e, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0x1000057e, 8) | (unique, 0x100001eb, 8) | inferred |
| 117 | 0x3c8804 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000586, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000586, 8) | inferred |
| 118 | 0x3c8808 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x3c8808 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 120 | 0x3c880c | (unique, 0x10000592, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000058e, 4)) | (unique, 0x10000592, 4) | (register, 0x5000, 4), (unique, 0x1000058e, 4) | inferred |
| 121 | 0x3c880c | (unique, 0x1000058e, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000058e, 4) | (register, 0x5020, 4) | inferred |
| 122 | 0x3c880c | (register, 0x5000, 4) = cast((unique, 0x10000592, 4)) | (register, 0x5000, 4) | (unique, 0x10000592, 4) | inferred |
| 123 | 0x3c8810 | (stack, 0xffffffffffffff98, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x3c8814 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 125 | 0x3c8814 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 126 | 0x3c8818 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x3c8818 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 128 | 0x3c881c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 129 | 0x3c881c | (unique, 0x10000213, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd68, 8)) | (unique, 0x10000213, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd68, 8) | inferred |
| 130 | 0x3c881c | (unique, 0x1000059e, 8) = (unique, 0x10000596, 8) + (register, 0x4040, 8) | (unique, 0x1000059e, 8) | (unique, 0x10000596, 8), (register, 0x4040, 8) | exact |
| 131 | 0x3c881c | (unique, 0x10000596, 8) = cast((unique, 0x10000213, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000213, 8) | inferred |
| 132 | 0x3c881c | (unique, 0x1a5b00, 8) = cast((unique, 0x1000059e, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000059e, 8) | inferred |
| 133 | 0x3c8820 | (register, 0x5000, 4) = float_sub((unique, 0x100005a6, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x100005a6, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x3c8820 | (unique, 0x100005a6, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005a6, 4) | (register, 0x5000, 4) | inferred |
| 135 | 0x3c882c | (unique, 0x30c00, 1) = int_sless((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x3c882c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8838, 1) |  | (ram, 0x3c8838, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x3c8834 | (unique, 0x30c00, 1) = int_sless((unique, 0x100005aa, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100005aa, 4), (const, 0x0, 4) | inferred |
| 138 | 0x3c8834 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8918, 1) |  | (ram, 0x3c8918, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x3c8834 | (unique, 0x100005aa, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005aa, 4) | (register, 0x5000, 4) | inferred |
| 140 | 0x3c883c | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 141 | 0x3c8840 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 142 | 0x3c8844 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x5000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x3c8848 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 144 | 0x3c8848 | (unique, 0x3b500, 8) = phi((unique, 0x1000046a, 8), (unique, 0x10000472, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000046a, 8), (unique, 0x10000472, 8) | inferred |
| 145 | 0x3c8848 | (unique, 0x1000046a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046a, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x3c8848 | (unique, 0x10000472, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000472, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x3c884c | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100005ae, 8) | exact |
| 148 | 0x3c884c | (unique, 0x100005ae, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100005ae, 8) | (unique, 0x3b500, 8) | inferred |
| 149 | 0x3c8850 | (unique, 0x10000364, 1) = int_sless((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x10000364, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 150 | 0x3c8850 | if ((unique, 0x10000364, 1)) goto (ram, 0x3c87fc, 1) |  | (ram, 0x3c87fc, 1), (unique, 0x10000364, 1) | inferred |
| 151 | 0x3c8850 | (unique, 0x1000035c, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (unique, 0x1000035c, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 152 | 0x3c8850 | (unique, 0x10000365, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (unique, 0x10000365, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x3c8850 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 154 | 0x3c885c | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 155 | 0x3c8860 | (unique, 0x1000047a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000047a, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x3c8864 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3c8864 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 158 | 0x3c8864 | (register, 0x4058, 8) = int_zext((unique, 0x4d400, 1)) | (register, 0x4058, 8) | (unique, 0x4d400, 1) | inferred |
| 159 | 0x3c8864 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x3c8864 | (register, 0x4050, 8) = phi((unique, 0x1000047a, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x1000047a, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x3c8868 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 162 | 0x3c8868 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 163 | 0x3c8868 | (register, 0x4060, 8) = int_zext((unique, 0x4d400, 1)) | (register, 0x4060, 8) | (unique, 0x4d400, 1) | inferred |
| 164 | 0x3c886c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 165 | 0x3c886c | (register, 0x4068, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 8) | (unique, 0x4a100, 1) | inferred |
| 166 | 0x3c8870 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 167 | 0x3c8870 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004e2, 8) | exact |
| 168 | 0x3c8870 | (unique, 0x100004e2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004e2, 8) | (unique, 0xcb00, 8) | inferred |
| 169 | 0x3c8878 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 170 | 0x3c8878 | (unique, 0x1000024b, 8) = int_mult((register, 0x4058, 8), (const, 0x3, 8)) | (unique, 0x1000024b, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 171 | 0x3c8878 | (unique, 0x10000253, 8) = (unique, 0x1000024b, 8) + (const, 0x28, 8) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x28, 8) | exact |
| 172 | 0x3c8878 | (unique, 0x1a5b00, 8) = ptradd((register, 0x40d0, 8), (unique, 0x10000253, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x40d0, 8), (unique, 0x10000253, 8), (const, 0x4, 8) | inferred |
| 173 | 0x3c8884 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x3c8884 | (unique, 0x1000026b, 8) = int_mult((register, 0x4060, 8), (const, 0x3, 8)) | (unique, 0x1000026b, 8) | (register, 0x4060, 8), (const, 0x3, 8) | inferred |
| 175 | 0x3c8884 | (unique, 0x10000273, 8) = (unique, 0x1000026b, 8) + (const, 0x29, 8) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x29, 8) | exact |
| 176 | 0x3c8884 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (unique, 0x10000273, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (unique, 0x10000273, 8), (const, 0x4, 8) | inferred |
| 177 | 0x3c8890 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 178 | 0x3c8890 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004ea, 8) | exact |
| 179 | 0x3c8890 | (unique, 0x100004ea, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004ea, 8) | (unique, 0xcb00, 8) | inferred |
| 180 | 0x3c8894 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x3c8894 | (unique, 0x1000028b, 8) = int_mult((register, 0x4068, 8), (const, 0x3, 8)) | (unique, 0x1000028b, 8) | (register, 0x4068, 8), (const, 0x3, 8) | inferred |
| 182 | 0x3c8894 | (unique, 0x10000293, 8) = (unique, 0x1000028b, 8) + (const, 0x2a, 8) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x2a, 8) | exact |
| 183 | 0x3c8894 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (unique, 0x10000293, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (unique, 0x10000293, 8), (const, 0x4, 8) | inferred |
| 184 | 0x3c8898 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 185 | 0x3c8898 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100004f2, 8) | exact |
| 186 | 0x3c8898 | (unique, 0x100004f2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004f2, 8) | (unique, 0xcb00, 8) | inferred |
| 187 | 0x3c889c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 188 | 0x3c889c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100004fa, 8) | exact |
| 189 | 0x3c889c | (unique, 0x100004fa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004fa, 8) | (unique, 0xcb00, 8) | inferred |
| 190 | 0x3c88a0 | (register, 0x5020, 4) = float_mult((unique, 0x10000502, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000502, 4), (register, 0x5060, 4) | inferred |
| 191 | 0x3c88a0 | (unique, 0x10000502, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000502, 4) | (register, 0x5020, 4) | inferred |
| 192 | 0x3c88a4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000506, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x10000506, 4) | inferred |
| 193 | 0x3c88a4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 194 | 0x3c88a4 | (unique, 0x10000506, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000506, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x3c88a8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x1000050a, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x1000050a, 4) | inferred |
| 196 | 0x3c88a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x3c88a8 | (unique, 0x1000050a, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000050a, 4) | (register, 0x5040, 4) | inferred |
| 198 | 0x3c88ac | (unique, 0x1000050e, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x1000050e, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 199 | 0x3c88ac | (register, 0x5000, 4) = cast((unique, 0x1000050e, 4)) | (register, 0x5000, 4) | (unique, 0x1000050e, 4) | inferred |
| 200 | 0x3c88b0 | (stack, 0xffffffffffffff98, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4) | inferred |
| 201 | 0x3c88bc | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x3c88bc | if ((unique, 0x2800, 1)) goto (ram, 0x3c89a0, 1) |  | (ram, 0x3c89a0, 1), (unique, 0x2800, 1) | inferred |
| 203 | 0x3c88bc | (unique, 0x10000482, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000482, 4) | (register, 0x40b0, 4) | inferred |
| 204 | 0x3c88c0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 205 | 0x3c88c8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 206 | 0x3c88cc | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x5, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x5, 8) | inferred |
| 207 | 0x3c88cc | if ((unique, 0x2b00, 1)) goto (ram, 0x3c8864, 1) |  | (ram, 0x3c8864, 1), (unique, 0x2b00, 1) | inferred |
| 208 | 0x3c88d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000512, 8) | exact |
| 209 | 0x3c88d0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 210 | 0x3c88d0 | (unique, 0x10000512, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000512, 8) | (unique, 0xc000, 8) | inferred |
| 211 | 0x3c88d8 | (unique, 0x2200, 1) = int_sless((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 212 | 0x3c88d8 | if ((unique, 0x2200, 1)) goto (ram, 0x3c88e4, 1) |  | (ram, 0x3c88e4, 1), (unique, 0x2200, 1) | inferred |
| 213 | 0x3c88dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000562, 8) | exact |
| 214 | 0x3c88dc | (unique, 0x10000562, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000562, 8) | (unique, 0x24100, 8) | inferred |
| 215 | 0x3c88e0 | branch((ram, 0x3c8994, 1)) |  | (ram, 0x3c8994, 1) | inferred |
| 216 | 0x3c88e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000051a, 8) | exact |
| 217 | 0x3c88e8 | (unique, 0x1000051a, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000051a, 8) | (unique, 0x24100, 8) | inferred |
| 218 | 0x3c88f0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 219 | 0x3c88f4 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x190, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x190, 4) | exact |
| 220 | 0x3c88fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x3c88fc | if ((unique, 0x31600, 1)) goto (ram, 0x3c8970, 1) |  | (ram, 0x3c8970, 1), (unique, 0x31600, 1) | inferred |
| 222 | 0x3c8900 | (unique, 0x1000053e, 8) = (unique, 0x10000536, 8) + (const, 0x258, 8) | (unique, 0x1000053e, 8) | (unique, 0x10000536, 8), (const, 0x258, 8) | exact |
| 223 | 0x3c8900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x3c8900 | (unique, 0x10000536, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000536, 8) | (ram, 0x99a358, 8) | inferred |
| 225 | 0x3c8900 | (unique, 0xc200, 8) = cast((unique, 0x1000053e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053e, 8) | inferred |
| 226 | 0x3c8904 | (register, 0x4008, 8) = int_sext((unique, 0x10000546, 4)) | (register, 0x4008, 8) | (unique, 0x10000546, 4) | inferred |
| 227 | 0x3c8904 | (unique, 0x10000546, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000546, 4) | (unique, 0x22f00, 4) | inferred |
| 228 | 0x3c8908 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 229 | 0x3c8908 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x268, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x268, 4) | inferred |
| 230 | 0x3c8908 | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0x268, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0x268, 4) | inferred |
| 231 | 0x3c8908 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x268, 4) | inferred |
| 232 | 0x3c8908 | (stack, 0xfffffffffffffd78, 8) = indirect((stack, 0xfffffffffffffd78, 8), (const, 0x268, 4)) | (stack, 0xfffffffffffffd78, 8) | (stack, 0xfffffffffffffd78, 8), (const, 0x268, 4) | inferred |
| 233 | 0x3c8908 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x268, 4) | inferred |
| 234 | 0x3c8908 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x268, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x268, 4) | inferred |
| 235 | 0x3c8908 | (stack, 0xfffffffffffffd90, 4) = indirect((stack, 0xfffffffffffffd90, 4), (const, 0x268, 4)) | (stack, 0xfffffffffffffd90, 4) | (stack, 0xfffffffffffffd90, 4), (const, 0x268, 4) | inferred |
| 236 | 0x3c8908 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x268, 4) | inferred |
| 237 | 0x3c8908 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x268, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x268, 4) | inferred |
| 238 | 0x3c8918 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 239 | 0x3c8918 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 240 | 0x3c8920 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x3c8920 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 242 | 0x3c8928 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 243 | 0x3c8928 | (unique, 0x100002c3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x100002c3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 244 | 0x3c8928 | (unique, 0x100005be, 8) = (unique, 0x100005b6, 8) + (register, 0x4040, 8) | (unique, 0x100005be, 8) | (unique, 0x100005b6, 8), (register, 0x4040, 8) | exact |
| 245 | 0x3c8928 | (unique, 0x100005b6, 8) = cast((unique, 0x100002c3, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100002c3, 8) | inferred |
| 246 | 0x3c8928 | (unique, 0x1a5b00, 8) = cast((unique, 0x100005be, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100005be, 8) | inferred |
| 247 | 0x3c8930 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 248 | 0x3c893c | (unique, 0x5a00, 1) = float_less((unique, 0x100005c6, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (unique, 0x100005c6, 4), (register, 0x5020, 4) | inferred |
| 249 | 0x3c893c | (unique, 0x100005c6, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005c6, 4) | (register, 0x5000, 4) | inferred |
| 250 | 0x3c8940 | (unique, 0x100000cc, 1) = int_equal((register, 0x108, 1), (unique, 0x5a00, 1)) | (unique, 0x100000cc, 1) | (register, 0x108, 1), (unique, 0x5a00, 1) | inferred |
| 251 | 0x3c894c | (unique, 0x3b500, 8) = copy((const, 0x10, 8)) | (unique, 0x3b500, 8) | (const, 0x10, 8) | inferred |
| 252 | 0x3c894c | if ((unique, 0x100000cc, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000cc, 1) | inferred |
| 253 | 0x3c894c | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 254 | 0x3c894c | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 255 | 0x3c8950 | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 256 | 0x3c8950 | if ((unique, 0x100000cc, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000cc, 1) | inferred |
| 257 | 0x3c8950 | (unique, 0x3b500, 8) = copy((const, 0x10, 8)) | (unique, 0x3b500, 8) | (const, 0x10, 8) | inferred |
| 258 | 0x3c8950 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 259 | 0x3c8954 | (unique, 0x100005d2, 8) = (unique, 0x100005ca, 8) + (unique, 0x3b500, 8) | (unique, 0x100005d2, 8) | (unique, 0x100005ca, 8), (unique, 0x3b500, 8) | exact |
| 260 | 0x3c8954 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 261 | 0x3c8954 | (unique, 0x100005ca, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100005ca, 8) | (register, 0x40d0, 8) | inferred |
| 262 | 0x3c8954 | (unique, 0xe300, 8) = cast((unique, 0x100005d2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005d2, 8) | inferred |
| 263 | 0x3c8958 | (unique, 0x100005e2, 8) = (unique, 0x100005da, 8) + (unique, 0x3b500, 8) | (unique, 0x100005e2, 8) | (unique, 0x100005da, 8), (unique, 0x3b500, 8) | exact |
| 264 | 0x3c8958 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 265 | 0x3c8958 | (unique, 0x100005da, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100005da, 8) | (register, 0x40d0, 8) | inferred |
| 266 | 0x3c8958 | (unique, 0xe300, 8) = cast((unique, 0x100005e2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005e2, 8) | inferred |
| 267 | 0x3c895c | (register, 0x4040, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 268 | 0x3c8960 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 269 | 0x3c8964 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 270 | 0x3c8964 | (unique, 0x100002db, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x100002db, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 271 | 0x3c8964 | (unique, 0xe300, 8) = ptradd((unique, 0x100002db, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002db, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 272 | 0x3c8968 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 273 | 0x3c8970 | (unique, 0x1000052a, 8) = (unique, 0x10000522, 8) + (const, 0x248, 8) | (unique, 0x1000052a, 8) | (unique, 0x10000522, 8), (const, 0x248, 8) | exact |
| 274 | 0x3c8970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x3c8970 | (unique, 0x10000522, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000522, 8) | (ram, 0x99a358, 8) | inferred |
| 276 | 0x3c8970 | (unique, 0xc200, 8) = cast((unique, 0x1000052a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052a, 8) | inferred |
| 277 | 0x3c8974 | (register, 0x4000, 8) = int_sext((unique, 0x10000532, 4)) | (register, 0x4000, 8) | (unique, 0x10000532, 4) | inferred |
| 278 | 0x3c8974 | (unique, 0x10000532, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000532, 4) | (unique, 0x22f00, 4) | inferred |
| 279 | 0x3c8978 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x3c8978 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x297, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x297, 4) | inferred |
| 281 | 0x3c8978 | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0x297, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0x297, 4) | inferred |
| 282 | 0x3c8978 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x297, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x297, 4) | inferred |
| 283 | 0x3c8978 | (stack, 0xfffffffffffffd78, 8) = indirect((stack, 0xfffffffffffffd78, 8), (const, 0x297, 4)) | (stack, 0xfffffffffffffd78, 8) | (stack, 0xfffffffffffffd78, 8), (const, 0x297, 4) | inferred |
| 284 | 0x3c8978 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x297, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x297, 4) | inferred |
| 285 | 0x3c8978 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x297, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x297, 4) | inferred |
| 286 | 0x3c8978 | (stack, 0xfffffffffffffd90, 4) = indirect((stack, 0xfffffffffffffd90, 4), (const, 0x297, 4)) | (stack, 0xfffffffffffffd90, 4) | (stack, 0xfffffffffffffd90, 4), (const, 0x297, 4) | inferred |
| 287 | 0x3c8978 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x297, 4) | inferred |
| 288 | 0x3c8978 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x297, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x297, 4) | inferred |
| 289 | 0x3c8980 | (unique, 0x10000323, 1) = int_equal((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000323, 1) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3c8980 | if ((unique, 0x10000323, 1)) goto (ram, 0x3c89bc, 1) |  | (ram, 0x3c89bc, 1), (unique, 0x10000323, 1) | inferred |
| 291 | 0x3c8980 | (unique, 0x10000324, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x3c8980 | (unique, 0x1000032c, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (unique, 0x1000032c, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 293 | 0x3c8980 | (unique, 0x10000330, 8) = phi((stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8)) | (unique, 0x10000330, 8) | (stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8) | inferred |
| 294 | 0x3c8980 | (unique, 0x10000338, 4) = phi((stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)) | (unique, 0x10000338, 4) | (stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4) | inferred |
| 295 | 0x3c8980 | (unique, 0x1000033c, 8) = phi((stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8)) | (unique, 0x1000033c, 8) | (stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8) | inferred |
| 296 | 0x3c8980 | (unique, 0x10000344, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (unique, 0x10000344, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4) | inferred |
| 297 | 0x3c8980 | (unique, 0x10000348, 8) = phi((stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)) | (unique, 0x10000348, 8) | (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8) | inferred |
| 298 | 0x3c8980 | (unique, 0x10000350, 4) = phi((stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)) | (unique, 0x10000350, 4) | (stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4) | inferred |
| 299 | 0x3c8980 | (unique, 0x10000354, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000354, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 300 | 0x3c8984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000054a, 8) | exact |
| 301 | 0x3c8984 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 302 | 0x3c8984 | (unique, 0x1000054a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000054a, 8) | (unique, 0xc000, 8) | inferred |
| 303 | 0x3c8988 | *((unique, 0x10000552, 8)) = (unique, 0x10000324, 8) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (unique, 0x10000324, 8) | exact |
| 304 | 0x3c8988 | (ram, 0x99b200, 4) = indirect((unique, 0x1000032c, 4), (const, 0x288, 4)) | (ram, 0x99b200, 4) | (unique, 0x1000032c, 4), (const, 0x288, 4) | inferred |
| 305 | 0x3c8988 | (ram, 0x99a358, 8) = indirect((unique, 0x10000354, 8), (const, 0x288, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000354, 8), (const, 0x288, 4) | inferred |
| 306 | 0x3c8988 | (unique, 0x10000552, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000552, 8) | (unique, 0x24100, 8) | inferred |
| 307 | 0x3c898c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x32, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x32, 4) | exact |
| 308 | 0x3c8990 | *((unique, 0x1000055a, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055a, 8), (unique, 0x22f00, 4) | exact |
| 309 | 0x3c8990 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x291, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x291, 4) | inferred |
| 310 | 0x3c8990 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x291, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x291, 4) | inferred |
| 311 | 0x3c8990 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 312 | 0x3c8990 | (unique, 0x1000055a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000055a, 8) | (unique, 0xc000, 8) | inferred |
| 313 | 0x3c8994 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 314 | 0x3c8994 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000324, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000324, 8) | inferred |
| 315 | 0x3c8994 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 316 | 0x3c8994 | (stack, 0xfffffffffffffd68, 8) = phi((stack, 0xfffffffffffffd68, 8), (unique, 0x10000330, 8)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (unique, 0x10000330, 8) | inferred |
| 317 | 0x3c8994 | (stack, 0xfffffffffffffd70, 4) = phi((stack, 0xfffffffffffffd70, 4), (unique, 0x10000338, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (unique, 0x10000338, 4) | inferred |
| 318 | 0x3c8994 | (stack, 0xfffffffffffffd78, 8) = phi((stack, 0xfffffffffffffd78, 8), (unique, 0x1000033c, 8)) | (stack, 0xfffffffffffffd78, 8) | (stack, 0xfffffffffffffd78, 8), (unique, 0x1000033c, 8) | inferred |
| 319 | 0x3c8994 | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (unique, 0x10000344, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (unique, 0x10000344, 4) | inferred |
| 320 | 0x3c8994 | (stack, 0xfffffffffffffd88, 8) = phi((stack, 0xfffffffffffffd88, 8), (unique, 0x10000348, 8)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (unique, 0x10000348, 8) | inferred |
| 321 | 0x3c8994 | (stack, 0xfffffffffffffd90, 4) = phi((stack, 0xfffffffffffffd90, 4), (unique, 0x10000350, 4)) | (stack, 0xfffffffffffffd90, 4) | (stack, 0xfffffffffffffd90, 4), (unique, 0x10000350, 4) | inferred |
| 322 | 0x3c8994 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 323 | 0x3c8998 | (unique, 0xb700, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0xb700, 8) | (register, 0x40b0, 4) | inferred |
| 324 | 0x3c8998 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 325 | 0x3c8998 | (unique, 0x1000056a, 8) = (register, 0x4000, 8) + (unique, 0xdc00, 8) | (unique, 0x1000056a, 8) | (register, 0x4000, 8), (unique, 0xdc00, 8) | exact |
| 326 | 0x3c8998 | *((unique, 0xe300, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d0, 8) | exact |
| 327 | 0x3c8998 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x241, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x241, 4) | inferred |
| 328 | 0x3c8998 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x241, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x241, 4) | inferred |
| 329 | 0x3c8998 | (unique, 0xe300, 8) = cast((unique, 0x1000056a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000056a, 8) | inferred |
| 330 | 0x3c899c | (unique, 0x10000486, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000486, 4) | (unique, 0x22f00, 4) | inferred |
| 331 | 0x3c89a0 | (unique, 0xb700, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0xb700, 8) | (register, 0x40b8, 4) | inferred |
| 332 | 0x3c89a0 | (unique, 0x10000572, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000572, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 333 | 0x3c89a0 | (register, 0x40b0, 4) = phi((unique, 0x10000482, 4), (unique, 0x10000486, 4)) | (register, 0x40b0, 4) | (unique, 0x10000482, 4), (unique, 0x10000486, 4) | inferred |
| 334 | 0x3c89a0 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 335 | 0x3c89a0 | (stack, 0xfffffffffffffd68, 8) = phi((stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (stack, 0xfffffffffffffd68, 8) | inferred |
| 336 | 0x3c89a0 | (stack, 0xfffffffffffffd70, 4) = phi((stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd70, 4) | inferred |
| 337 | 0x3c89a0 | (stack, 0xfffffffffffffd78, 8) = phi((stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8)) | (stack, 0xfffffffffffffd78, 8) | (stack, 0xfffffffffffffd78, 8), (stack, 0xfffffffffffffd78, 8) | inferred |
| 338 | 0x3c89a0 | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4) | inferred |
| 339 | 0x3c89a0 | (stack, 0xfffffffffffffd88, 8) = phi((stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8) | inferred |
| 340 | 0x3c89a0 | (stack, 0xfffffffffffffd90, 4) = phi((stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4)) | (stack, 0xfffffffffffffd90, 4) | (stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd90, 4) | inferred |
| 341 | 0x3c89a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 342 | 0x3c89a0 | (unique, 0x10000313, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x10000313, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 343 | 0x3c89a0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000313, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000313, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 344 | 0x3c89a0 | (register, 0x40d0, 8) = cast((unique, 0x10000572, 8)) | (register, 0x40d0, 8) | (unique, 0x10000572, 8) | inferred |
| 345 | 0x3c89a4 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 346 | 0x3c89a8 | (register, 0x40b8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b8, 8) | (unique, 0x78c00, 4) | inferred |
| 347 | 0x3c89ac | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000057a, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000057a, 4) | inferred |
| 348 | 0x3c89ac | if ((unique, 0x30c00, 1)) goto (ram, 0x3c87fc, 1) |  | (ram, 0x3c87fc, 1), (unique, 0x30c00, 1) | inferred |
| 349 | 0x3c89ac | (unique, 0x1000057a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000057a, 4) | (unique, 0x78c00, 4) | inferred |
| 350 | 0x3c89b4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 351 | 0x3c89b8 | branch((ram, 0x3c89e0, 1)) |  | (ram, 0x3c89e0, 1) | inferred |
| 352 | 0x3c89c4 | (register, 0x4008, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4008, 8) | (unique, 0x22f00, 4) | inferred |
| 353 | 0x3c89c8 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 354 | 0x3c89cc | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 355 | 0x3c89cc | (ram, 0x99b200, 4) = indirect((unique, 0x1000032c, 4), (const, 0x27d, 4)) | (ram, 0x99b200, 4) | (unique, 0x1000032c, 4), (const, 0x27d, 4) | inferred |
| 356 | 0x3c89cc | (stack, 0xfffffffffffffd68, 8) = indirect((unique, 0x10000330, 8), (const, 0x27d, 4)) | (stack, 0xfffffffffffffd68, 8) | (unique, 0x10000330, 8), (const, 0x27d, 4) | inferred |
| 357 | 0x3c89cc | (stack, 0xfffffffffffffd70, 4) = indirect((unique, 0x10000338, 4), (const, 0x27d, 4)) | (stack, 0xfffffffffffffd70, 4) | (unique, 0x10000338, 4), (const, 0x27d, 4) | inferred |
| 358 | 0x3c89cc | (stack, 0xfffffffffffffd78, 8) = indirect((unique, 0x1000033c, 8), (const, 0x27d, 4)) | (stack, 0xfffffffffffffd78, 8) | (unique, 0x1000033c, 8), (const, 0x27d, 4) | inferred |
| 359 | 0x3c89cc | (stack, 0xfffffffffffffd80, 4) = indirect((unique, 0x10000344, 4), (const, 0x27d, 4)) | (stack, 0xfffffffffffffd80, 4) | (unique, 0x10000344, 4), (const, 0x27d, 4) | inferred |
| 360 | 0x3c89cc | (stack, 0xfffffffffffffd88, 8) = indirect((unique, 0x10000348, 8), (const, 0x27d, 4)) | (stack, 0xfffffffffffffd88, 8) | (unique, 0x10000348, 8), (const, 0x27d, 4) | inferred |
| 361 | 0x3c89cc | (stack, 0xfffffffffffffd90, 4) = indirect((unique, 0x10000350, 4), (const, 0x27d, 4)) | (stack, 0xfffffffffffffd90, 4) | (unique, 0x10000350, 4), (const, 0x27d, 4) | inferred |
| 362 | 0x3c89cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x27d, 4) | inferred |
| 363 | 0x3c89cc | (ram, 0x99a358, 8) = indirect((unique, 0x10000354, 8), (const, 0x27d, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000354, 8), (const, 0x27d, 4) | inferred |
| 364 | 0x3c89d4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 365 | 0x3c89d8 | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x3c89d8 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x283, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x283, 4) | inferred |
| 367 | 0x3c89d8 | (stack, 0xfffffffffffffd68, 8) = indirect((stack, 0xfffffffffffffd68, 8), (const, 0x283, 4)) | (stack, 0xfffffffffffffd68, 8) | (stack, 0xfffffffffffffd68, 8), (const, 0x283, 4) | inferred |
| 368 | 0x3c89d8 | (stack, 0xfffffffffffffd70, 4) = indirect((stack, 0xfffffffffffffd70, 4), (const, 0x283, 4)) | (stack, 0xfffffffffffffd70, 4) | (stack, 0xfffffffffffffd70, 4), (const, 0x283, 4) | inferred |
| 369 | 0x3c89d8 | (stack, 0xfffffffffffffd78, 8) = indirect((stack, 0xfffffffffffffd78, 8), (const, 0x283, 4)) | (stack, 0xfffffffffffffd78, 8) | (stack, 0xfffffffffffffd78, 8), (const, 0x283, 4) | inferred |
| 370 | 0x3c89d8 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x283, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x283, 4) | inferred |
| 371 | 0x3c89d8 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x283, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x283, 4) | inferred |
| 372 | 0x3c89d8 | (stack, 0xfffffffffffffd90, 4) = indirect((stack, 0xfffffffffffffd90, 4), (const, 0x283, 4)) | (stack, 0xfffffffffffffd90, 4) | (stack, 0xfffffffffffffd90, 4), (const, 0x283, 4) | inferred |
| 373 | 0x3c89d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x283, 4) | inferred |
| 374 | 0x3c89d8 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x4000, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (const, 0x283, 4) | inferred |
| 375 | 0x3c89d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x283, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x283, 4) | inferred |
| 376 | 0x3c89dc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 377 | 0x3c89dc | *((unique, 0x100005ea, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ea, 8), (register, 0x40b0, 4) | exact |
| 378 | 0x3c89dc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 379 | 0x3c89dc | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x10b, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x10b, 4) | inferred |
| 380 | 0x3c89dc | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 381 | 0x3c89dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10b, 4) | inferred |
| 382 | 0x3c89dc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 383 | 0x3c89dc | (unique, 0x100005ea, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005ea, 8) | (unique, 0xc000, 8) | inferred |
| 384 | 0x3c89e0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 385 | 0x3c89e0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 386 | 0x3c89e0 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 387 | 0x3c89e0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 388 | 0x3c8a00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 389 | 0x3c8a00 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 390 | 0x3c8a00 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -672 | local_2a0 | undefined4 | local | 0 | 0 | 0 |
| -668 | local_29c | undefined4 | local | 0 | 0 | 0 |
| -664 | local_298 | undefined8 | local | 0 | 0 | 0 |
| -656 | local_290 | undefined4 | local | 0 | 0 | 0 |
| -648 | local_288 | undefined8 | local | 0 | 0 | 0 |
| -640 | local_280 | undefined4 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined8 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8748\n0x3c8780"]
    BB1["Block 1\n0x3c89b4\n0x3c89b8"]
    BB2["Block 2\n0x3c8784\n0x3c8788"]
    BB3["Block 3\n0x3c878c\n0x3c87f8"]
    BB4["Block 4\n0x3c87fc\n0x3c8800"]
    BB5["Block 5\n0x3c8858\n0x3c8860"]
    BB6["Block 6\n0x3c8864\n0x3c88bc"]
    BB7["Block 7\n0x3c88c0\n0x3c88cc"]
    BB8["Block 8\n0x3c88d0\n0x3c88d8"]
    BB9["Block 9\n0x3c88e4\n0x3c88fc"]
    BB10["Block 10\n0x3c8970\n0x3c8980"]
    BB11["Block 11\n0x3c8900\n0x3c8910"]
    BB12["Block 12\n0x3c8980\n0x3c8980"]
    BB13["Block 13\n0x3c8984\n0x3c8990"]
    BB14["Block 14\n0x3c89bc\n0x3c89d8"]
    BB15["Block 15\n0x3c88dc\n0x3c88e0"]
    BB16["Block 16\n0x3c8994\n0x3c899c"]
    BB17["Block 17\n0x3c89a0\n0x3c89ac"]
    BB18["Block 18\n0x3c8804\n0x3c882c"]
    BB19["Block 19\n0x3c8830\n0x3c8834"]
    BB20["Block 20\n0x3c8838\n0x3c8848"]
    BB21["Block 21\n0x3c8848\n0x3c8848"]
    BB22["Block 22\n0x3c8848\n0x3c8850"]
    BB23["Block 23\n0x3c8918\n0x3c894c"]
    BB24["Block 24\n0x3c894c\n0x3c894c"]
    BB25["Block 25\n0x3c894c\n0x3c8950"]
    BB26["Block 26\n0x3c8950\n0x3c8950"]
    BB27["Block 27\n0x3c8950\n0x3c8968"]
    BB28["Block 28\n0x3c8850\n0x3c8850"]
    BB29["Block 29\n0x3c89dc\n0x3c89dc"]
    BB30["Block 30\n0x3c89e0\n0x3c8a00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB30
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB4
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB4
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8748 | 0x3c8780 | 0 | 2 |
| 1 | 0x3c89b4 | 0x3c89b8 | 1 | 1 |
| 2 | 0x3c8784 | 0x3c8788 | 1 | 2 |
| 3 | 0x3c878c | 0x3c87f8 | 1 | 1 |
| 4 | 0x3c87fc | 0x3c8800 | 3 | 2 |
| 5 | 0x3c8858 | 0x3c8860 | 1 | 1 |
| 6 | 0x3c8864 | 0x3c88bc | 2 | 2 |
| 7 | 0x3c88c0 | 0x3c88cc | 1 | 2 |
| 8 | 0x3c88d0 | 0x3c88d8 | 1 | 2 |
| 9 | 0x3c88e4 | 0x3c88fc | 1 | 2 |
| 10 | 0x3c8970 | 0x3c8980 | 1 | 1 |
| 11 | 0x3c8900 | 0x3c8910 | 1 | 1 |
| 12 | 0x3c8980 | 0x3c8980 | 2 | 2 |
| 13 | 0x3c8984 | 0x3c8990 | 1 | 1 |
| 14 | 0x3c89bc | 0x3c89d8 | 1 | 1 |
| 15 | 0x3c88dc | 0x3c88e0 | 1 | 1 |
| 16 | 0x3c8994 | 0x3c899c | 2 | 1 |
| 17 | 0x3c89a0 | 0x3c89ac | 2 | 2 |
| 18 | 0x3c8804 | 0x3c882c | 1 | 2 |
| 19 | 0x3c8830 | 0x3c8834 | 1 | 2 |
| 20 | 0x3c8838 | 0x3c8848 | 2 | 2 |
| 21 | 0x3c8848 | 0x3c8848 | 1 | 1 |
| 22 | 0x3c8848 | 0x3c8850 | 2 | 1 |
| 23 | 0x3c8918 | 0x3c894c | 1 | 2 |
| 24 | 0x3c894c | 0x3c894c | 1 | 1 |
| 25 | 0x3c894c | 0x3c8950 | 2 | 2 |
| 26 | 0x3c8950 | 0x3c8950 | 1 | 1 |
| 27 | 0x3c8950 | 0x3c8968 | 2 | 1 |
| 28 | 0x3c8850 | 0x3c8850 | 2 | 2 |
| 29 | 0x3c89dc | 0x3c89dc | 3 | 1 |
| 30 | 0x3c89e0 | 0x3c8a00 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8748\n0x3c8783"]
    BB1["Block 1\n0x3c8784\n0x3c878b"]
    BB2["Block 2\n0x3c878c\n0x3c87fb"]
    BB3["Block 3\n0x3c87fc\n0x3c8803"]
    BB4["Block 4\n0x3c8804\n0x3c882f"]
    BB5["Block 5\n0x3c8830\n0x3c8837"]
    BB6["Block 6\n0x3c8838\n0x3c8853"]
    BB7["Block 7\n0x3c8854\n0x3c8857"]
    BB8["Block 8\n0x3c8858\n0x3c8863"]
    BB9["Block 9\n0x3c8864\n0x3c88bf"]
    BB10["Block 10\n0x3c88c0\n0x3c88cf"]
    BB11["Block 11\n0x3c88d0\n0x3c88db"]
    BB12["Block 12\n0x3c88dc\n0x3c88e3"]
    BB13["Block 13\n0x3c88e4\n0x3c88ff"]
    BB14["Block 14\n0x3c8900\n0x3c8913"]
    BB15["Block 15\n0x3c8914\n0x3c8917"]
    BB16["Block 16\n0x3c8918\n0x3c896b"]
    BB17["Block 17\n0x3c896c\n0x3c896f"]
    BB18["Block 18\n0x3c8970\n0x3c8983"]
    BB19["Block 19\n0x3c8984\n0x3c8993"]
    BB20["Block 20\n0x3c8994\n0x3c899f"]
    BB21["Block 21\n0x3c89a0\n0x3c89af"]
    BB22["Block 22\n0x3c89b0\n0x3c89b3"]
    BB23["Block 23\n0x3c89b4\n0x3c89bb"]
    BB24["Block 24\n0x3c89bc\n0x3c89db"]
    BB25["Block 25\n0x3c89dc\n0x3c89df"]
    BB26["Block 26\n0x3c89e0\n0x3c8a03"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"CONDITIONAL JUMP"| BB3
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB3
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8748 | 0x3c8783 | 15 |
| 1 | 0x3c8784 | 0x3c878b | 2 |
| 2 | 0x3c878c | 0x3c87fb | 28 |
| 3 | 0x3c87fc | 0x3c8803 | 2 |
| 4 | 0x3c8804 | 0x3c882f | 11 |
| 5 | 0x3c8830 | 0x3c8837 | 2 |
| 6 | 0x3c8838 | 0x3c8853 | 7 |
| 7 | 0x3c8854 | 0x3c8857 | 1 |
| 8 | 0x3c8858 | 0x3c8863 | 3 |
| 9 | 0x3c8864 | 0x3c88bf | 23 |
| 10 | 0x3c88c0 | 0x3c88cf | 4 |
| 11 | 0x3c88d0 | 0x3c88db | 3 |
| 12 | 0x3c88dc | 0x3c88e3 | 2 |
| 13 | 0x3c88e4 | 0x3c88ff | 7 |
| 14 | 0x3c8900 | 0x3c8913 | 5 |
| 15 | 0x3c8914 | 0x3c8917 | 1 |
| 16 | 0x3c8918 | 0x3c896b | 21 |
| 17 | 0x3c896c | 0x3c896f | 1 |
| 18 | 0x3c8970 | 0x3c8983 | 5 |
| 19 | 0x3c8984 | 0x3c8993 | 4 |
| 20 | 0x3c8994 | 0x3c899f | 3 |
| 21 | 0x3c89a0 | 0x3c89af | 4 |
| 22 | 0x3c89b0 | 0x3c89b3 | 1 |
| 23 | 0x3c89b4 | 0x3c89bb | 2 |
| 24 | 0x3c89bc | 0x3c89db | 8 |
| 25 | 0x3c89dc | 0x3c89df | 1 |
| 26 | 0x3c89e0 | 0x3c8a03 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 8 | 15 |
| 8 | 16 |
| 6 | 17 |
| 4 | 18 |
| 18 | 19 |
| 18 | 20 |
| 19 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | RwObjectHasFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0x1000055a, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0x100005ea, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldCameraSync["WorldCameraSync"]
    None_callee[""]
    WorldCameraSync --->|"indirect"| None_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    WorldCameraSync -->|"call"| RwFrameGetLTM_callee
    None_callee[""]
    WorldCameraSync --->|"indirect"| None_callee
    None_callee[""]
    WorldCameraSync --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    WorldCameraSync -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    WorldCameraSync -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c877c` | Yes | No |  |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3c8798` | No | Yes | RwFrameGetLTM |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c8908` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c8978` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3c89cc` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3c89d8` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b5d0` | — | — | INDIRECTION | No | Yes |
| `0x89a198` | — | — | DATA | No | Yes |
| `0x3c7424` | WorldInitCameraExt | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | WorldCameraSync | — | WRITE | Yes | Yes |
