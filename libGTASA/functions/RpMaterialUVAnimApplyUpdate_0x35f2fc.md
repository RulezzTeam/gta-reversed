# Function: `RpMaterialUVAnimApplyUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f2fc` |
| **Signature** | `RpMaterial * RpMaterialUVAnimApplyUpdate(RpMaterial * material)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x35f2fc` .. `0x35f57f` |

## Function Metadata

**Comment:**

rpuvanim.cpp:1109
DWARF DIE: 9bf0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f2fc
 * Signature: RpMaterial * RpMaterialUVAnimApplyUpdate(RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4098, 8) | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: RwMatrixTransform @ 0x325550 | (global)
 * CALLEE: RpMatFXMaterialSetUVTransformMatrices @ 0x31d7d0 | (global)
 * TYPE: long | long
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: undefined8 * | undefined8
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* rpuvanim.cpp:1109
   DWARF DIE: 9bf0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMaterialUVAnimApplyUpdate(RpMaterial *material)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  RwMatrix *matrix;
  long lVar11;
  RwV3d local_c0;
  RwMatrix local_b0;
  
                    /* Unresolved local var: RpUVAnimMaterialExtension * matExt@[???]
                       Unresolved local var: RwUInt32 channel@[???] */
  puVar1 = (undefined8 *)((long)&material->texture + (long)RpUVAnimMaterialGlobals.engineOffset);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * matrix@[???] */
  puVar5 = (undefined8 *)*puVar1;
  if (puVar5 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar5 + 5) = 0x3f800000;
    *(undefined4 *)(puVar5 + 2) = 0;
    *(undefined4 *)((long)puVar5 + 0x14) = 0x3f800000;
    *puVar5 = 0x3f800000;
    puVar5[4] = 0;
    *(undefined4 *)(puVar5 + 3) = 0;
    *(undefined8 *)((long)puVar5 + 0x34) = 0;
    *(undefined4 *)(puVar5 + 6) = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    *(uint *)((long)puVar5 + 0xc) = *(uint *)((long)puVar5 + 0xc) | 0x20003;
  }
  puVar5 = (undefined8 *)puVar1[1];
  if (puVar5 != (undefined8 *)0x0) {
    puVar5[4] = 0;
    *(undefined4 *)(puVar5 + 5) = 0x3f800000;
    *(undefined4 *)(puVar5 + 2) = 0;
    *(undefined4 *)((long)puVar5 + 0x14) = 0x3f800000;
    *puVar5 = 0x3f800000;
    *(undefined4 *)(puVar5 + 3) = 0;
    *(undefined8 *)((long)puVar5 + 0x34) = 0;
    *(undefined4 *)(puVar5 + 6) = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    *(uint *)((long)puVar5 + 0xc) = *(uint *)((long)puVar5 + 0xc) | 0x20003;
  }
  lVar11 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwInt32 iSlot@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: RtAnimInterpolator * interp@[???] */
    plVar8 = (long *)puVar1[lVar11 + 2];
    if (plVar8 != (long *)0x0) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RpUVAnim * anim@[???]
                       Unresolved local var: RtAnimKeyFrameApplyCallBack keyFrameApplyCB@[???]
                       Unresolved local var: RwUInt32 * nodeToUVChannelMap@[???]
                       Unresolved local var: RwInt32 keyFrameSize@[???]
                       Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: RwInt32 iNode@[???]
                       Unresolved local var: void * nodeInterpFrame@[???] */
      iVar4 = *(int *)((long)plVar8 + 0x4c);
      if (0 < iVar4) {
        pcVar7 = (code *)plVar8[0xc];
        iVar3 = *(int *)((long)plVar8 + 0x44);
        lVar9 = 0;
        lVar6 = *(long *)(*plVar8 + 0x20);
        plVar10 = plVar8 + 0x10;
        do {
          uVar2 = *(uint *)(lVar6 + 0x20 + lVar9 * 4);
                    /* Begin: lexical_block_1_0_0_0_0
                       Unresolved local var: RwMatrix * matrix@[???]
                       Unresolved local var: RwMatrix interpMatrix@[???] */
          if ((uVar2 < 2) && (matrix = (RwMatrix *)puVar1[uVar2], matrix != (RwMatrix *)0x0)) {
            if (pcVar7 == RpUVAnimLinearKeyFrameApply) {
                    /* Begin: lexical_block_1_0_0_0_0_1
                       Unresolved local var: RpUVAnimInterpFrame * iFrame@[???]
                       Unresolved local var: RpUVAnimLinearKeyFrameData * lkf@[???] */
              local_b0.right.x = *(RwReal *)(plVar10 + 2);
              local_b0.right.y = *(RwReal *)((long)plVar10 + 0x14);
              local_b0.right.z = 0.0;
              local_b0.up.x = *(RwReal *)(plVar10 + 3);
              local_b0.up.y = *(RwReal *)((long)plVar10 + 0x1c);
              local_b0.at.x = 0.0;
              local_b0.at.y = 0.0;
              local_b0.at.z = 0.0;
              local_b0.up.z = 0.0;
              local_b0.pos.x = *(RwReal *)(plVar10 + 4);
              local_b0.pos.y = *(RwReal *)((long)plVar10 + 0x24);
              local_b0.pos.z = 0.0;
              RwMatrixUpdate(&local_b0);
            }
            else if (pcVar7 == RpUVAnimParamKeyFrameApply) {
                    /* Begin: lexical_block_1_0_0_0_0_0
                       Unresolved local var: RwV3d zAxis@[???]
                       Unresolved local var: RpUVAnimParamKeyFrameData * param@[???] */
              local_c0.z = 1.0;
              local_c0.x = 0.0;
              local_c0.y = 0.0;
              local_b0.right.x = *(RwReal *)(plVar10 + 2);
              local_b0.right.y = *(RwReal *)(plVar10 + 3);
              local_b0.right.z = 0.0;
              local_b0.up.y = *(RwReal *)((long)plVar10 + 0x14);
              local_b0.up.z = 0.0;
              local_b0.at.x = 0.0;
              local_b0.at.y = 0.0;
              local_b0.at.z = 0.0;
              local_b0.up.x = 0.0;
              local_b0.pos.x = *(RwReal *)((long)plVar10 + 0x1c);
              local_b0.pos.y = *(RwReal *)(plVar10 + 4);
              local_b0.pos.z = 0.0;
              RwMatrixUpdate(&local_b0);
              RwMatrixTranslate(&local_b0,&rpUVAnimPivot,rwCOMBINEPOSTCONCAT);
              RwMatrixRotate(&local_b0,&local_c0,
                             (*(float *)((long)plVar10 + 0xc) / 3.1415927) * 180.0,
                             rwCOMBINEPOSTCONCAT);
              RwMatrixTranslate(&local_b0,&rpUVAnimInvPivot,rwCOMBINEPOSTCONCAT);
            }
            else {
              (*pcVar7)(&local_b0,plVar10);
            }
            RwMatrixTransform(matrix,&local_b0,rwCOMBINEPRECONCAT);
            iVar4 = *(int *)((long)plVar8 + 0x4c);
            plVar10 = (long *)((long)plVar10 + (long)iVar3);
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 < iVar4);
      }
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 8);
  RpMatFXMaterialSetUVTransformMatrices(material,(RwMatrix *)*puVar1,(RwMatrix *)puVar1[1]);
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f32c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35f330` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35f330` | **INT_ADD** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x35f330` | **CAST** | `(unique, 0x100001be, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 4 | `0x35f330` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 5 | `0x35f334` | **LOAD** | `(unique, 0x100001ce, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x35f334` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 7 | `0x35f340` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x35f340` | **CBRANCH** | `` | `(ram, 0x35f370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35f344` | **INT_ADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0xc, 8)` | Integer addition |
| 10 | `0x35f344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x35f344` | **CAST** | `(unique, 0x100001d6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 12 | `0x35f344` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 13 | `0x35f34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 14 | `0x35f34c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35f34c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x35f34c` | **CAST** | `(unique, 0x100001e6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x35f350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x35f350` | **INT_ADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x14, 8)` | Integer addition |
| 19 | `0x35f350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 20 | `0x35f350` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35f350` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35f350` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x35f350` | **CAST** | `(unique, 0x100001ee, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 24 | `0x35f350` | **CAST** | `(unique, 0x100001f6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 25 | `0x35f350` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 26 | `0x35f354` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 27 | `0x35f354` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35f358` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 29 | `0x35f35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x35f35c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35f35c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x35f360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x35f360` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35f360` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x35f360` | **CAST** | `(unique, 0x10000206, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x35f364` | **INT_ADD** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0x34, 8)` | Integer addition |
| 37 | `0x35f364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x35f364` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35f364` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 40 | `0x35f364` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 41 | `0x35f368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x35f368` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x35f368` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x35f368` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x35f36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x35f36c` | **INT_ADD** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0xc, 8)` | Integer addition |
| 47 | `0x35f36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 48 | `0x35f36c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x35f36c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x35f36c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x35f36c` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 52 | `0x35f36c` | **CAST** | `(unique, 0x1000022e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 53 | `0x35f36c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 54 | `0x35f370` | **LOAD** | `(unique, 0x1000023e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x35f370` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x35f370` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x35f370` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 58 | `0x35f374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x35f374` | **CBRANCH** | `` | `(ram, 0x35f3a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x35f378` | **INT_ADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0xc, 8)` | Integer addition |
| 61 | `0x35f378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x35f378` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 63 | `0x35f378` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024e, 8)` | Type cast without changing bit representation |
| 64 | `0x35f380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x35f380` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35f380` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x35f384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 68 | `0x35f384` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35f384` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x35f384` | **CAST** | `(unique, 0x10000256, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 71 | `0x35f388` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 72 | `0x35f38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x35f38c` | **INT_ADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x14, 8)` | Integer addition |
| 74 | `0x35f38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 75 | `0x35f38c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x35f38c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x35f38c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x35f38c` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 79 | `0x35f38c` | **CAST** | `(unique, 0x10000266, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 80 | `0x35f38c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 81 | `0x35f390` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 82 | `0x35f390` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35f394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x35f394` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35f394` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x35f394` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 87 | `0x35f398` | **INT_ADD** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x34, 8)` | Integer addition |
| 88 | `0x35f398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x35f398` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35f398` | **CAST** | `(unique, 0x1000027e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 91 | `0x35f398` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 92 | `0x35f39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x35f39c` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x35f39c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x35f39c` | **CAST** | `(unique, 0x1000028e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 96 | `0x35f3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x35f3a0` | **INT_ADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0xc, 8)` | Integer addition |
| 98 | `0x35f3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 99 | `0x35f3a0` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x35f3a0` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x35f3a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x35f3a0` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 103 | `0x35f3a0` | **CAST** | `(unique, 0x1000029e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 104 | `0x35f3a0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 105 | `0x35f3a4` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x35f3c4` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x35f3c8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x35f3c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x35f3c8` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x35f3cc` | **LOAD** | `(unique, 0x100002ae, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x35f3cc` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8)` | Integer addition |
| 124 | `0x35f3cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x24100, 8), (unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x35f3cc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 126 | `0x35f3d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x35f3d0` | **CBRANCH** | `` | `(ram, 0x35f53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x35f3d4` | **INT_ADD** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x4c, 8)` | Integer addition |
| 129 | `0x35f3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x35f3d4` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 131 | `0x35f3d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 132 | `0x35f3dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 133 | `0x35f3dc` | **CBRANCH** | `` | `(ram, 0x35f53c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x35f3e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 135 | `0x35f3e4` | **LOAD** | `(unique, 0x100002c6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x35f3e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x35f3e4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 138 | `0x35f3e8` | **INT_ADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x44, 8)` | Integer addition |
| 139 | `0x35f3e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x35f3e8` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x35f3e8` | **CAST** | `(unique, 0x100002ce, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 142 | `0x35f3e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 143 | `0x35f3ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 144 | `0x35f3f0` | **INT_ADD** | `(unique, 0x100002de, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 145 | `0x35f3f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x35f3f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 147 | `0x35f3f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x35f3f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 149 | `0x35f3fc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer multiplication |
| 150 | `0x35f3fc` | **INT_ADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x23700, 8), (unique, 0xda00, 8)` | Integer addition |
| 151 | `0x35f3fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x35f3fc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x35f3fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x35f3fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x35f3fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x35f3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x35f3fc` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x35f3fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 171 | `0x35f404` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 172 | `0x35f404` | **CBRANCH** | `` | `(ram, 0x35f530, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x35f408` | **LOAD** | `(unique, 0x100002ee, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 174 | `0x35f408` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x35f408` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100002ee, 8)` | Type cast without changing bit representation |
| 176 | `0x35f40c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x35f40c` | **CBRANCH** | `` | `(ram, 0x35f530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x35f410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (unique, 0x1000007e, 8)` | Integer equality comparison (==) |
| 179 | `0x35f410` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x35e2f4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x35f414` | **CBRANCH** | `` | `(ram, 0x35f438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x35f420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (unique, 0x10000086, 8)` | Integer equality comparison (==) |
| 182 | `0x35f420` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0x35e568, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x35f424` | **CBRANCH** | `` | `(ram, 0x35f47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x35f428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x35f430` | **CALLIND** | `` | `(register, 0x4098, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 186 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x35f430` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x35f430` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x35f434` | **BRANCH** | `` | `(ram, 0x35f518, 1)` | Unconditional jump to target address |
| 201 | `0x35f438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 202 | `0x35f438` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x35f438` | **CAST** | `(unique, 0x100002f6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 204 | `0x35f43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x35f444` | **INT_ADD** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x14, 8)` | Integer addition |
| 206 | `0x35f444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x35f444` | **CAST** | `(unique, 0x100002fe, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 208 | `0x35f444` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 209 | `0x35f448` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x35f44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 211 | `0x35f44c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x35f44c` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 213 | `0x35f454` | **INT_ADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x1c, 8)` | Integer addition |
| 214 | `0x35f454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x35f454` | **CAST** | `(unique, 0x10000316, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 216 | `0x35f454` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 217 | `0x35f458` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 218 | `0x35f458` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x35f458` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x35f45c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x35f460` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x35f464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 223 | `0x35f464` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x35f464` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 225 | `0x35f46c` | **INT_ADD** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (const, 0x24, 8)` | Integer addition |
| 226 | `0x35f46c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x35f46c` | **CAST** | `(unique, 0x1000032e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 228 | `0x35f46c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 229 | `0x35f470` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x35f474` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 231 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48f00, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x48f00, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x35f474` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x35f474` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x35f478` | **BRANCH** | `` | `(ram, 0x35f518, 1)` | Unconditional jump to target address |
| 246 | `0x35f490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x35f494` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 248 | `0x35f498` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 249 | `0x35f498` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x35f498` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 251 | `0x35f49c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 252 | `0x35f49c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x35f49c` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 254 | `0x35f4a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 255 | `0x35f4a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x35f4a4` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 257 | `0x35f4a8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x35f4ac` | **INT_ADD** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x14, 8)` | Integer addition |
| 259 | `0x35f4ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x35f4ac` | **CAST** | `(unique, 0x1000034e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 261 | `0x35f4ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 262 | `0x35f4b0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x35f4b4` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 264 | `0x35f4b4` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x35f4b4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x35f4b8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 267 | `0x35f4bc` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x35f4c0` | **INT_ADD** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x1c, 8)` | Integer addition |
| 269 | `0x35f4c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x35f4c0` | **CAST** | `(unique, 0x1000035e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 271 | `0x35f4c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 272 | `0x35f4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 273 | `0x35f4c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x35f4c8` | **CAST** | `(unique, 0x1000036e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 275 | `0x35f4cc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 276 | `0x35f4d0` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 277 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48f00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x48f00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x35f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x35f4d0` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x35f4dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x35f4e4` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000008e, 8), (c...` | Direct function call |
| 293 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x35f4e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x35f4e4` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x35f4e4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x810b08, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x35f4e8` | **INT_ADD** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0xc, 8)` | Integer addition |
| 309 | `0x35f4e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x35f4e8` | **CAST** | `(unique, 0x10000376, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 311 | `0x35f4e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8)` | Type cast without changing bit representation |
| 312 | `0x35f4ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x35f4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x35f4f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 315 | `0x35f4fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 316 | `0x35f500` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 317 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x35f500` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x35f500` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x35f50c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x35f514` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000096, 8), (c...` | Direct function call |
| 333 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x35f514` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x35f514` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x35f514` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x810b14, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x35f518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x35f518` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x35f518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x35f524` | **CALL** | `` | `(ram, 0x325550, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 364 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x35f524` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x35f524` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x35f528` | **INT_ADD** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8), (const, 0x4c, 8)` | Integer addition |
| 379 | `0x35f528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x35f528` | **CAST** | `(unique, 0x10000386, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 381 | `0x35f528` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 382 | `0x35f52c` | **INT_ADD** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (register, 0x40d0, 8)` | Integer addition |
| 383 | `0x35f52c` | **CAST** | `(unique, 0x10000396, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 384 | `0x35f52c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000039e, 8)` | Type cast without changing bit representation |
| 385 | `0x35f530` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 386 | `0x35f530` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x35f530` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x35f530` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x35f530` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x35f534` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 403 | `0x35f538` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 404 | `0x35f538` | **CBRANCH** | `` | `(ram, 0x35f3fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 405 | `0x35f53c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 406 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x35f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x35f53c` | **MULTIEQUAL** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x35f540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 421 | `0x35f544` | **CBRANCH** | `` | `(ram, 0x35f3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x35f54c` | **LOAD** | `(unique, 0x100003a6, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 423 | `0x35f54c` | **LOAD** | `(unique, 0x100003ae, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 424 | `0x35f54c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x35f54c` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100003a6, 8)` | Type cast without changing bit representation |
| 426 | `0x35f54c` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 427 | `0x35f554` | **CALL** | `` | `(ram, 0x31d7d0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 428 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x35f554` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x35f554` | **INDIRECT** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x35f558` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 443 | `0x35f57c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 444 | `0x35f57c` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar11 | (unique, 0x23700, 8) | ? | — | 334 | 1039 | 705 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 334 | 1673 | 1339 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 179 | 1039 | 860 |
| matrix | (register, 0x40b8, 8) | ? | — | 252 | 1740 | 1488 |
| material | (register, 0x4000, 8) | ? | — | 360 | 1657 | 1297 |
| plVar10 | (unique, 0x23700, 8) | ? | — | 1033 | 1676 | 643 |
| plVar10 | (unique, 0x24100, 8) | ? | — | 1031 | 1762 | 731 |
| plVar10 | (register, 0x40b0, 8) | ? | — | 1031 | 1033 | 2 |
| plVar10 | (register, 0x40b0, 8) | ? | — | 287 | 1761 | 1474 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1376 | 1376 | 0 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1374 | 1376 | 2 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1369 | 1375 | 6 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1369 | 1372 | 3 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1364 | 1693 | 329 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1364 | 1372 | 8 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1365 | 1699 | 334 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1365 | 1366 | 1 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1366 | 1367 | 1 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1367 | 1368 | 1 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1368 | 1372 | 4 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1370 | 1372 | 2 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1370 | 1373 | 3 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1373 | 1375 | 2 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1371 | 1376 | 5 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1371 | 1371 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 64 | 1703 | 1639 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1272 | 1272 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1270 | 1272 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1260 | 1271 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1265 | 1268 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1260 | 1268 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1261 | 1696 | 435 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1261 | 1262 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1262 | 1263 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1263 | 1264 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1264 | 1268 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1266 | 1268 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1266 | 1269 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1269 | 1271 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1267 | 1272 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1267 | 1267 | 0 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 313 | 1029 | 716 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 230 | 1029 | 799 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 211 | 1029 | 818 |
| plVar8 | (register, 0x40a0, 8) | ? | — | 187 | 1759 | 1572 |
| pcVar7 | (register, 0x4098, 8) | ? | — | 258 | 1735 | 1477 |
| lVar6 | (register, 0x4048, 8) | ? | — | 213 | 224 | 11 |
| puVar5 | (register, 0x4048, 8) | ? | — | 69 | 1716 | 1647 |
| puVar5 | (register, 0x4048, 8) | ? | — | 112 | 1730 | 1618 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 190 | 1213 | 1023 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 301 | 1214 | 913 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1213 | 1214 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 317 | 1214 | 897 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 209 | 210 | 1 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 232 | 245 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar11 | (register, 0x40c8, 8) | 0x35f3c8 | INT_ADD@0x35f3cc, INT_ADD@0x35f53c |
| plVar10 | (register, 0x40b0, 8) | 0x35f530 | MULTIEQUAL@0x35f3fc |
| plVar10 | (register, 0x40b0, 8) | 0x35f3fc | PTRADD@0x35f438, CAST@0x35f444, PTRADD@0x35f44c, CAST@0x35f454, PTRADD@0x35f464, CAST@0... |
| local_b0 | (stack, 0xffffffffffffff70, 8) | 0x35f3c8 | MULTIEQUAL@0x35f3fc, MULTIEQUAL@0x35f53c, MULTIEQUAL@0x35f53c |
| local_b0 | (stack, 0xffffffffffffff70, 8) | 0x35f3fc | INDIRECT@0x35f430, MULTIEQUAL@0x35f530, MULTIEQUAL@0x35f530 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | 0x35f518 | INDIRECT@0x35f524 |
| local_b0 | (stack, 0xffffffffffffff70, 8) | 0x35f530 | MULTIEQUAL@0x35f3fc, MULTIEQUAL@0x35f53c |
| local_b0 | (stack, 0xffffffffffffff70, 8) | 0x35f53c | MULTIEQUAL@0x35f3c8, INDIRECT@0x35f554 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x35f3c8 | MULTIEQUAL@0x35f3fc, MULTIEQUAL@0x35f53c, MULTIEQUAL@0x35f53c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x35f3fc | INDIRECT@0x35f474, INDIRECT@0x35f430, MULTIEQUAL@0x35f530, MULTIEQUAL@0x35f530 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x35f518 | INDIRECT@0x35f524 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x35f530 | MULTIEQUAL@0x35f3fc, MULTIEQUAL@0x35f53c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x35f53c | MULTIEQUAL@0x35f3c8, INDIRECT@0x35f554 |
| lVar9 | (register, 0x40a8, 8) | 0x35f3fc | INT_MULT@0x35f3fc, INT_ADD@0x35f530 |
| iVar4 | (register, 0x4040, 4) | 0x35f3fc | MULTIEQUAL@0x35f530, MULTIEQUAL@0x35f530 |
| iVar4 | (register, 0x4040, 4) | 0x35f530 | MULTIEQUAL@0x35f3fc, INT_SEXT@0x35f534 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 179

## Decompiler AST

Nodes: 910 | Edges: 909

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f2fc | — |
| block_1 | BlockNode | B1 | 0x35f344 | — |
| block_2 | BlockNode | B2 | 0x35f370 | — |
| block_3 | BlockNode | B3 | 0x35f378 | — |
| block_4 | BlockNode | B4 | 0x35f3a4 | — |
| block_5 | BlockNode | B5 | 0x35f3c8 | — |
| block_6 | BlockNode | B6 | 0x35f3d4 | — |
| block_7 | BlockNode | B7 | 0x35f3e0 | — |
| block_8 | BlockNode | B8 | 0x35f3fc | — |
| block_9 | BlockNode | B9 | 0x35f408 | — |
| block_10 | BlockNode | B10 | 0x35f410 | — |
| block_11 | BlockNode | B11 | 0x35f438 | — |
| block_12 | BlockNode | B12 | 0x35f418 | — |
| block_13 | BlockNode | B13 | 0x35f47c | — |
| block_14 | BlockNode | B14 | 0x35f428 | — |
| block_15 | BlockNode | B15 | 0x35f518 | — |
| block_16 | BlockNode | B16 | 0x35f530 | — |
| block_17 | BlockNode | B17 | 0x35f53c | — |
| block_18 | BlockNode | B18 | 0x35f548 | — |
| stmt_0 | StmtNode | assignment | 0x35f32c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f330 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35f330 | 2 |
| expr_5 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f330 | 3 |
| expr_7 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35f330 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_10 | StmtNode | load | 0x35f334 | 5 |
| expr_11 | ExprNode | (unique, 0x100001ce, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35f334 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f340 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x35f340 | 8 |
| expr_17 | ExprNode | None (ram, 0x35f370, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x35f344 | 9 |
| expr_19 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x35f344 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35f344 | 11 |
| expr_23 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35f344 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001de, 8) | — | — |
| stmt_26 | StmtNode | store | 0x35f34c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35f34c | 14 |
| expr_29 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35f34c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35f34c | 16 |
| expr_33 | ExprNode | (unique, 0x100001e6, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x35f350 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35f350 | 18 |
| expr_37 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | store | 0x35f350 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35f350 | 20 |
| expr_41 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35f350 | 21 |
| expr_43 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35f350 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35f350 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ee, 8) (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35f350 | 24 |
| expr_49 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35f350 | 25 |
| expr_51 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_52 | StmtNode | store | 0x35f354 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x3f800000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35f354 | 27 |
| expr_55 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35f358 | 28 |
| expr_57 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_58 | StmtNode | store | 0x35f35c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35f35c | 30 |
| expr_61 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35f35c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x35f360 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35f360 | 33 |
| expr_67 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35f360 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35f360 | 35 |
| expr_71 | ExprNode | (unique, 0x10000206, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35f364 | 36 |
| expr_73 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | store | 0x35f364 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35f364 | 38 |
| expr_77 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35f364 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35f364 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000216, 8) | — | — |
| stmt_82 | StmtNode | store | 0x35f368 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35f368 | 42 |
| expr_85 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x66, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35f368 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35f368 | 44 |
| expr_89 | ExprNode | (unique, 0x1000021e, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x35f36c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35f36c | 46 |
| expr_93 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | store | 0x35f36c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35f36c | 48 |
| expr_97 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x6b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35f36c | 49 |
| expr_99 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35f36c | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35f36c | 51 |
| expr_103 | ExprNode | (unique, 0x10000226, 8) (unique, 0xef00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35f36c | 52 |
| expr_105 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35f36c | 53 |
| expr_107 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000236, 8) | — | — |
| stmt_108 | StmtNode | load | 0x35f370 | 54 |
| expr_109 | ExprNode | (unique, 0x1000023e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35f370 | 55 |
| expr_111 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35f370 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35f370 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35f374 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x35f374 | 59 |
| expr_119 | ExprNode | None (ram, 0x35f3a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x35f378 | 60 |
| expr_121 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | load | 0x35f378 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35f378 | 62 |
| expr_125 | ExprNode | (unique, 0x10000246, 8) (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35f378 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024e, 8) | — | — |
| stmt_128 | StmtNode | store | 0x35f380 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35f380 | 65 |
| expr_131 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35f380 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x35f384 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x3f800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35f384 | 68 |
| expr_137 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35f384 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35f384 | 70 |
| expr_141 | ExprNode | (unique, 0x10000256, 8) (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35f388 | 71 |
| expr_143 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_144 | StmtNode | store | 0x35f38c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35f38c | 73 |
| expr_147 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | store | 0x35f38c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35f38c | 75 |
| expr_151 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x83, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x35f38c | 76 |
| expr_153 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x85, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35f38c | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35f38c | 78 |
| expr_157 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xef00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35f38c | 79 |
| expr_159 | ExprNode | (unique, 0x10000266, 8) (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35f38c | 80 |
| expr_161 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_162 | StmtNode | store | 0x35f390 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x3f800000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35f390 | 82 |
| expr_165 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x87, 4) | — | — |
| stmt_166 | StmtNode | store | 0x35f394 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35f394 | 84 |
| expr_169 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x8a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35f394 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35f394 | 86 |
| expr_173 | ExprNode | (unique, 0x10000276, 8) (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35f398 | 87 |
| expr_175 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (const, 0x34, 8) | — | — |
| stmt_176 | StmtNode | store | 0x35f398 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35f398 | 89 |
| expr_179 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35f398 | 90 |
| expr_181 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35f398 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000286, 8) | — | — |
| stmt_184 | StmtNode | store | 0x35f39c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x35f39c | 93 |
| expr_187 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x91, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35f39c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35f39c | 95 |
| expr_191 | ExprNode | (unique, 0x1000028e, 8) (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | store | 0x35f3a0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35f3a0 | 97 |
| expr_195 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | store | 0x35f3a0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35f3a0 | 99 |
| expr_199 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x96, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x35f3a0 | 100 |
| expr_201 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x35f3a0 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35f3a0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000296, 8) (unique, 0xef00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x35f3a0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4048, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x35f3a0 | 104 |
| expr_209 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002a6, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35f3a4 | 105 |
| expr_211 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35f3c4 | 106 |
| expr_213 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x35f3c8 | 107 |
| expr_215 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35f3c8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x35f3c8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x35f3c8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x35f3c8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x35f3c8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x35f3c8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x35f3c8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x35f3c8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x35f3c8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x35f3c8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x35f3c8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x35f3c8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x35f3c8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x35f3c8 | 121 |
| expr_243 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_244 | StmtNode | load | 0x35f3cc | 122 |
| expr_245 | ExprNode | (unique, 0x100002ae, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x35f3cc | 123 |
| expr_247 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40c8, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x35f3cc | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x24100, 8), (unique, 0x1000011e, 8), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x35f3cc | 125 |
| expr_251 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35f3d0 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x35f3d0 | 127 |
| expr_255 | ExprNode | None (ram, 0x35f53c, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x35f3d4 | 128 |
| expr_257 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x4c, 8) | — | — |
| stmt_258 | StmtNode | load | 0x35f3d4 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35f3d4 | 130 |
| expr_261 | ExprNode | (unique, 0x100002b6, 8) (register, 0x40a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x35f3d4 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002be, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x35f3dc | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x35f3dc | 133 |
| expr_267 | ExprNode | None (ram, 0x35f53c, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | load | 0x35f3e0 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x35f3e4 | 135 |
| expr_271 | ExprNode | (unique, 0x100002c6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x35f3e4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x35f3e4 | 137 |
| expr_275 | ExprNode | (register, 0x4098, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x35f3e8 | 138 |
| expr_277 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x44, 8) | — | — |
| stmt_278 | StmtNode | load | 0x35f3e8 | 139 |
| expr_279 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x35f3e8 | 140 |
| expr_281 | ExprNode | (register, 0x40d0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x35f3e8 | 141 |
| expr_283 | ExprNode | (unique, 0x100002ce, 8) (register, 0x40a0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x35f3e8 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35f3ec | 143 |
| expr_287 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x35f3f0 | 144 |
| expr_289 | ExprNode | (unique, 0x100002de, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | load | 0x35f3f0 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x35f3f0 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002de, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x35f3f4 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x35f3f8 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x35f3fc | 149 |
| expr_299 | ExprNode | (unique, 0xda00, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x35f3fc | 150 |
| expr_301 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x23700, 8), (unique, 0xda00, 8) | — | — |
| stmt_302 | StmtNode | load | 0x35f3fc | 151 |
| expr_303 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x35f3fc | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x35f3fc | 153 |
| expr_307 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x35f3fc | 154 |
| expr_309 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x35f3fc | 155 |
| expr_311 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x35f3fc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x35f3fc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x35f3fc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x35f3fc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x35f3fc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x35f3fc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x35f3fc | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x35f3fc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x35f3fc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x35f3fc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x35f3fc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x35f3fc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x35f3fc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x35f3fc | 169 |
| expr_339 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (ram, 0x996050, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x35f3fc | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x35f404 | 171 |
| expr_343 | ExprNode | (unique, 0x1d00, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x35f404 | 172 |
| expr_345 | ExprNode | None (ram, 0x35f530, 1), (unique, 0x1d00, 1) | — | — |
| stmt_346 | StmtNode | load | 0x35f408 | 173 |
| expr_347 | ExprNode | (unique, 0x100002ee, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x35f408 | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x35f408 | 175 |
| expr_351 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002ee, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x35f40c | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x35f40c | 177 |
| expr_355 | ExprNode | None (ram, 0x35f530, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x35f410 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x35f410 | 179 |
| expr_359 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0x35e2f4, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x35f414 | 180 |
| expr_361 | ExprNode | None (ram, 0x35f438, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x35f420 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (unique, 0x10000086, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x35f420 | 182 |
| expr_365 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0x35e568, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x35f424 | 183 |
| expr_367 | ExprNode | None (ram, 0x35f47c, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x35f428 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_370 | StmtNode | call | 0x35f430 | 185 |
| expr_371 | ExprNode | None (register, 0x4098, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x35f430 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x11f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x35f430 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x11f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x35f430 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x11f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x35f430 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x11f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x35f430 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x35f430 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x11f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x35f430 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x11f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x35f430 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x35f430 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x11f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x35f430 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x11f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x35f430 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x11f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x35f430 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x11f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x35f430 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x35f430 | 199 |
| expr_399 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4), (const, 0x11f, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x35f434 | 200 |
| expr_401 | ExprNode | None (ram, 0x35f518, 1) | — | — |
| stmt_402 | StmtNode | load | 0x35f438 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x35f438 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x35f438 | 203 |
| expr_407 | ExprNode | (unique, 0x100002f6, 8) (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x35f43c | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x35f444 | 205 |
| expr_411 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x14, 8) | — | — |
| stmt_412 | StmtNode | load | 0x35f444 | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x35f444 | 207 |
| expr_415 | ExprNode | (unique, 0x100002fe, 8) (register, 0x40b0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x35f444 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000306, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x35f448 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | load | 0x35f44c | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x35f44c | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x35f44c | 212 |
| expr_425 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x35f454 | 213 |
| expr_427 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x1c, 8) | — | — |
| stmt_428 | StmtNode | load | 0x35f454 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x35f454 | 215 |
| expr_431 | ExprNode | (unique, 0x10000316, 8) (register, 0x40b0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x35f454 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031e, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x35f458 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x35f458 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x35f458 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x35f45c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x35f460 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | load | 0x35f464 | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x35f464 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x35f464 | 224 |
| expr_449 | ExprNode | (unique, 0x10000326, 8) (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x35f46c | 225 |
| expr_451 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000032e, 8), (const, 0x24, 8) | — | — |
| stmt_452 | StmtNode | load | 0x35f46c | 226 |
| expr_453 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x35f46c | 227 |
| expr_455 | ExprNode | (unique, 0x1000032e, 8) (register, 0x40b0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x35f46c | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000336, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x35f470 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | call | 0x35f474 | 230 |
| expr_461 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x35f474 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x263, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x35f474 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x263, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x35f474 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x48f00, 4), (const, 0x263, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x35f474 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x48f00, 4), (const, 0x263, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x35f474 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x263, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x35f474 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x48f00, 4), (const, 0x263, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x35f474 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x48f00, 4), (const, 0x263, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x35f474 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x263, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x35f474 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x263, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f32c | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35f330 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x35f330 | (unique, 0x100001c6, 8) = (unique, 0x100001be, 8) + (register, 0x4040, 8) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (register, 0x4040, 8) | exact |
| 3 | 0x35f330 | (unique, 0x100001be, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000009e, 8) | inferred |
| 4 | 0x35f330 | (unique, 0x24100, 8) = cast((unique, 0x100001c6, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c6, 8) | inferred |
| 5 | 0x35f334 | (unique, 0x100001ce, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ce, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x35f334 | (register, 0x4048, 8) = cast((unique, 0x100001ce, 8)) | (register, 0x4048, 8) | (unique, 0x100001ce, 8) | inferred |
| 7 | 0x35f340 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x35f340 | if ((unique, 0x31600, 1)) goto (ram, 0x35f370, 1) |  | (ram, 0x35f370, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x35f344 | (unique, 0x100001de, 8) = (unique, 0x100001d6, 8) + (const, 0xc, 8) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0xc, 8) | exact |
| 10 | 0x35f344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x35f344 | (unique, 0x100001d6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001d6, 8) | (register, 0x4048, 8) | inferred |
| 12 | 0x35f344 | (unique, 0xc000, 8) = cast((unique, 0x100001de, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8) | inferred |
| 13 | 0x35f34c | *((unique, 0x100001e6, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x3f800000, 4) | exact |
| 14 | 0x35f34c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x4e, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x4e, 4) | inferred |
| 15 | 0x35f34c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x35f34c | (unique, 0x100001e6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e6, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x35f350 | *((unique, 0x100001ee, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 4) | exact |
| 18 | 0x35f350 | (unique, 0x100001fe, 8) = (unique, 0x100001f6, 8) + (const, 0x14, 8) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x14, 8) | exact |
| 19 | 0x35f350 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 20 | 0x35f350 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x53, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x53, 4) | inferred |
| 21 | 0x35f350 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x55, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x55, 4) | inferred |
| 22 | 0x35f350 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x35f350 | (unique, 0x100001ee, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001ee, 8) | (unique, 0xef00, 8) | inferred |
| 24 | 0x35f350 | (unique, 0x100001f6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001f6, 8) | (register, 0x4048, 8) | inferred |
| 25 | 0x35f350 | (unique, 0x73e00, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001fe, 8) | inferred |
| 26 | 0x35f354 | *((register, 0x4048, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x3f800000, 8) | exact |
| 27 | 0x35f354 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x57, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x57, 4) | inferred |
| 28 | 0x35f358 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 29 | 0x35f35c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x35f35c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x5c, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x5c, 4) | inferred |
| 31 | 0x35f35c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 32 | 0x35f360 | *((unique, 0x10000206, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4) | exact |
| 33 | 0x35f360 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x5f, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x5f, 4) | inferred |
| 34 | 0x35f360 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x35f360 | (unique, 0x10000206, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000206, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x35f364 | (unique, 0x10000216, 8) = (unique, 0x1000020e, 8) + (const, 0x34, 8) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0x34, 8) | exact |
| 37 | 0x35f364 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 38 | 0x35f364 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x63, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x63, 4) | inferred |
| 39 | 0x35f364 | (unique, 0x1000020e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000020e, 8) | (register, 0x4048, 8) | inferred |
| 40 | 0x35f364 | (unique, 0xcb00, 8) = cast((unique, 0x10000216, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000216, 8) | inferred |
| 41 | 0x35f368 | *((unique, 0x1000021e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 4) | exact |
| 42 | 0x35f368 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x66, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x66, 4) | inferred |
| 43 | 0x35f368 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 44 | 0x35f368 | (unique, 0x1000021e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000021e, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x35f36c | *((unique, 0x10000226, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 4) | exact |
| 46 | 0x35f36c | (unique, 0x10000236, 8) = (unique, 0x1000022e, 8) + (const, 0xc, 8) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0xc, 8) | exact |
| 47 | 0x35f36c | *((unique, 0x73e00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | exact |
| 48 | 0x35f36c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x6b, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x6b, 4) | inferred |
| 49 | 0x35f36c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x6d, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x6d, 4) | inferred |
| 50 | 0x35f36c | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x35f36c | (unique, 0x10000226, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000226, 8) | (unique, 0xef00, 8) | inferred |
| 52 | 0x35f36c | (unique, 0x1000022e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000022e, 8) | (register, 0x4048, 8) | inferred |
| 53 | 0x35f36c | (unique, 0x73e00, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000236, 8) | inferred |
| 54 | 0x35f370 | (unique, 0x1000023e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000023e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x35f370 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 56 | 0x35f370 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 57 | 0x35f370 | (register, 0x4048, 8) = cast((unique, 0x1000023e, 8)) | (register, 0x4048, 8) | (unique, 0x1000023e, 8) | inferred |
| 58 | 0x35f374 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x35f374 | if ((unique, 0x31600, 1)) goto (ram, 0x35f3a4, 1) |  | (ram, 0x35f3a4, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x35f378 | (unique, 0x1000024e, 8) = (unique, 0x10000246, 8) + (const, 0xc, 8) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0xc, 8) | exact |
| 61 | 0x35f378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x35f378 | (unique, 0x10000246, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000246, 8) | (register, 0x4048, 8) | inferred |
| 63 | 0x35f378 | (unique, 0xc000, 8) = cast((unique, 0x1000024e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024e, 8) | inferred |
| 64 | 0x35f380 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x35f380 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x7a, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x7a, 4) | inferred |
| 66 | 0x35f380 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 67 | 0x35f384 | *((unique, 0x10000256, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x3f800000, 4) | exact |
| 68 | 0x35f384 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x7c, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x7c, 4) | inferred |
| 69 | 0x35f384 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 70 | 0x35f384 | (unique, 0x10000256, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000256, 8) | (unique, 0xc000, 8) | inferred |
| 71 | 0x35f388 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 72 | 0x35f38c | *((unique, 0x1000025e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 4) | exact |
| 73 | 0x35f38c | (unique, 0x1000026e, 8) = (unique, 0x10000266, 8) + (const, 0x14, 8) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x14, 8) | exact |
| 74 | 0x35f38c | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 75 | 0x35f38c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x83, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x83, 4) | inferred |
| 76 | 0x35f38c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x85, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x85, 4) | inferred |
| 77 | 0x35f38c | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 78 | 0x35f38c | (unique, 0x1000025e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000025e, 8) | (unique, 0xef00, 8) | inferred |
| 79 | 0x35f38c | (unique, 0x10000266, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000266, 8) | (register, 0x4048, 8) | inferred |
| 80 | 0x35f38c | (unique, 0x73e00, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000026e, 8) | inferred |
| 81 | 0x35f390 | *((register, 0x4048, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x3f800000, 8) | exact |
| 82 | 0x35f390 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x87, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x87, 4) | inferred |
| 83 | 0x35f394 | *((unique, 0x10000276, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x0, 4) | exact |
| 84 | 0x35f394 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x8a, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x8a, 4) | inferred |
| 85 | 0x35f394 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 86 | 0x35f394 | (unique, 0x10000276, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000276, 8) | (unique, 0xc000, 8) | inferred |
| 87 | 0x35f398 | (unique, 0x10000286, 8) = (unique, 0x1000027e, 8) + (const, 0x34, 8) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (const, 0x34, 8) | exact |
| 88 | 0x35f398 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 89 | 0x35f398 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x8e, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x8e, 4) | inferred |
| 90 | 0x35f398 | (unique, 0x1000027e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000027e, 8) | (register, 0x4048, 8) | inferred |
| 91 | 0x35f398 | (unique, 0xcb00, 8) = cast((unique, 0x10000286, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000286, 8) | inferred |
| 92 | 0x35f39c | *((unique, 0x1000028e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4) | exact |
| 93 | 0x35f39c | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x91, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x91, 4) | inferred |
| 94 | 0x35f39c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 95 | 0x35f39c | (unique, 0x1000028e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000028e, 8) | (unique, 0xc000, 8) | inferred |
| 96 | 0x35f3a0 | *((unique, 0x10000296, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4) | exact |
| 97 | 0x35f3a0 | (unique, 0x100002a6, 8) = (unique, 0x1000029e, 8) + (const, 0xc, 8) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0xc, 8) | exact |
| 98 | 0x35f3a0 | *((unique, 0x73e00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | exact |
| 99 | 0x35f3a0 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x96, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x96, 4) | inferred |
| 100 | 0x35f3a0 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x98, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x98, 4) | inferred |
| 101 | 0x35f3a0 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 102 | 0x35f3a0 | (unique, 0x10000296, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000296, 8) | (unique, 0xef00, 8) | inferred |
| 103 | 0x35f3a0 | (unique, 0x1000029e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000029e, 8) | (register, 0x4048, 8) | inferred |
| 104 | 0x35f3a0 | (unique, 0x73e00, 8) = cast((unique, 0x100002a6, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002a6, 8) | inferred |
| 105 | 0x35f3a4 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 106 | 0x35f3c4 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x35f3c8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x35f3c8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 109 | 0x35f3c8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 110 | 0x35f3c8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 111 | 0x35f3c8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 112 | 0x35f3c8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 113 | 0x35f3c8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 114 | 0x35f3c8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 115 | 0x35f3c8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 116 | 0x35f3c8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 117 | 0x35f3c8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 118 | 0x35f3c8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 119 | 0x35f3c8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 120 | 0x35f3c8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 121 | 0x35f3c8 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 122 | 0x35f3cc | (unique, 0x100002ae, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ae, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x35f3cc | (unique, 0x1000011e, 8) = (register, 0x40c8, 8) + (const, 0x2, 8) | (unique, 0x1000011e, 8) | (register, 0x40c8, 8), (const, 0x2, 8) | exact |
| 124 | 0x35f3cc | (unique, 0xe300, 8) = ptradd((unique, 0x24100, 8), (unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x24100, 8), (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 125 | 0x35f3cc | (register, 0x40a0, 8) = cast((unique, 0x100002ae, 8)) | (register, 0x40a0, 8) | (unique, 0x100002ae, 8) | inferred |
| 126 | 0x35f3d0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 127 | 0x35f3d0 | if ((unique, 0x31600, 1)) goto (ram, 0x35f53c, 1) |  | (ram, 0x35f53c, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x35f3d4 | (unique, 0x100002be, 8) = (unique, 0x100002b6, 8) + (const, 0x4c, 8) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x4c, 8) | exact |
| 129 | 0x35f3d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x35f3d4 | (unique, 0x100002b6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002b6, 8) | (register, 0x40a0, 8) | inferred |
| 131 | 0x35f3d4 | (unique, 0xc000, 8) = cast((unique, 0x100002be, 8)) | (unique, 0xc000, 8) | (unique, 0x100002be, 8) | inferred |
| 132 | 0x35f3dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x35f3dc | if ((unique, 0x2400, 1)) goto (ram, 0x35f53c, 1) |  | (ram, 0x35f53c, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x35f3e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 135 | 0x35f3e4 | (unique, 0x100002c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x35f3e4 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 137 | 0x35f3e4 | (register, 0x4098, 8) = cast((unique, 0x100002c6, 8)) | (register, 0x4098, 8) | (unique, 0x100002c6, 8) | inferred |
| 138 | 0x35f3e8 | (unique, 0x100002d6, 8) = (unique, 0x100002ce, 8) + (const, 0x44, 8) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x44, 8) | exact |
| 139 | 0x35f3e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x35f3e8 | (register, 0x40d0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40d0, 8) | (unique, 0x4cd00, 4) | inferred |
| 141 | 0x35f3e8 | (unique, 0x100002ce, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002ce, 8) | (register, 0x40a0, 8) | inferred |
| 142 | 0x35f3e8 | (unique, 0xc000, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d6, 8) | inferred |
| 143 | 0x35f3ec | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 144 | 0x35f3f0 | (unique, 0x100002de, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100002de, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 145 | 0x35f3f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x35f3f0 | (unique, 0xc200, 8) = cast((unique, 0x100002de, 8)) | (unique, 0xc200, 8) | (unique, 0x100002de, 8) | inferred |
| 147 | 0x35f3f4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 148 | 0x35f3f8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 149 | 0x35f3fc | (unique, 0xda00, 8) = int_mult((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 150 | 0x35f3fc | (unique, 0x100002e6, 8) = (unique, 0x23700, 8) + (unique, 0xda00, 8) | (unique, 0x100002e6, 8) | (unique, 0x23700, 8), (unique, 0xda00, 8) | exact |
| 151 | 0x35f3fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x35f3fc | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 153 | 0x35f3fc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 154 | 0x35f3fc | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 155 | 0x35f3fc | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 156 | 0x35f3fc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 157 | 0x35f3fc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 158 | 0x35f3fc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 159 | 0x35f3fc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 160 | 0x35f3fc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 161 | 0x35f3fc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 162 | 0x35f3fc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 163 | 0x35f3fc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 164 | 0x35f3fc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 165 | 0x35f3fc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 166 | 0x35f3fc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 167 | 0x35f3fc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 168 | 0x35f3fc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 169 | 0x35f3fc | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 170 | 0x35f3fc | (unique, 0xe300, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e6, 8) | inferred |
| 171 | 0x35f404 | (unique, 0x1d00, 1) = int_less((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 172 | 0x35f404 | if ((unique, 0x1d00, 1)) goto (ram, 0x35f530, 1) |  | (ram, 0x35f530, 1), (unique, 0x1d00, 1) | inferred |
| 173 | 0x35f408 | (unique, 0x100002ee, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ee, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 174 | 0x35f408 | (unique, 0xe300, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 175 | 0x35f408 | (register, 0x40b8, 8) = cast((unique, 0x100002ee, 8)) | (register, 0x40b8, 8) | (unique, 0x100002ee, 8) | inferred |
| 176 | 0x35f40c | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 177 | 0x35f40c | if ((unique, 0x31600, 1)) goto (ram, 0x35f530, 1) |  | (ram, 0x35f530, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x35f410 | (register, 0x108, 1) = int_equal((register, 0x4098, 8), (unique, 0x1000007e, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (unique, 0x1000007e, 8) | inferred |
| 179 | 0x35f410 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x35e2f4, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x35e2f4, 8) | inferred |
| 180 | 0x35f414 | if ((register, 0x108, 1)) goto (ram, 0x35f438, 1) |  | (ram, 0x35f438, 1), (register, 0x108, 1) | inferred |
| 181 | 0x35f420 | (register, 0x108, 1) = int_equal((register, 0x4098, 8), (unique, 0x10000086, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (unique, 0x10000086, 8) | inferred |
| 182 | 0x35f420 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0x35e568, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0x35e568, 8) | inferred |
| 183 | 0x35f424 | if ((register, 0x108, 1)) goto (ram, 0x35f47c, 1) |  | (ram, 0x35f47c, 1), (register, 0x108, 1) | inferred |
| 184 | 0x35f428 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 185 | 0x35f430 | (register, 0x4098, 8)((unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (register, 0x4098, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 186 | 0x35f430 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x11f, 4) | inferred |
| 187 | 0x35f430 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11f, 4) | inferred |
| 188 | 0x35f430 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11f, 4) | inferred |
| 189 | 0x35f430 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11f, 4) | inferred |
| 190 | 0x35f430 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11f, 4) | inferred |
| 191 | 0x35f430 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x11f, 4) | inferred |
| 192 | 0x35f430 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x11f, 4) | inferred |
| 193 | 0x35f430 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11f, 4) | inferred |
| 194 | 0x35f430 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11f, 4) | inferred |
| 195 | 0x35f430 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11f, 4) | inferred |
| 196 | 0x35f430 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x11f, 4) | inferred |
| 197 | 0x35f430 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x11f, 4) | inferred |
| 198 | 0x35f430 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11f, 4) | inferred |
| 199 | 0x35f430 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x11f, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x11f, 4) | inferred |
| 200 | 0x35f434 | branch((ram, 0x35f518, 1)) |  | (ram, 0x35f518, 1) | inferred |
| 201 | 0x35f438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 202 | 0x35f438 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 203 | 0x35f438 | (unique, 0x100002f6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002f6, 8) | (unique, 0xc000, 8) | inferred |
| 204 | 0x35f43c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 205 | 0x35f444 | (unique, 0x10000306, 8) = (unique, 0x100002fe, 8) + (const, 0x14, 8) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x14, 8) | exact |
| 206 | 0x35f444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x35f444 | (unique, 0x100002fe, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100002fe, 8) | (register, 0x40b0, 8) | inferred |
| 208 | 0x35f444 | (unique, 0xc000, 8) = cast((unique, 0x10000306, 8)) | (unique, 0xc000, 8) | (unique, 0x10000306, 8) | inferred |
| 209 | 0x35f448 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 210 | 0x35f44c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 211 | 0x35f44c | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 212 | 0x35f44c | (unique, 0x1000030e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000030e, 8) | (unique, 0xc000, 8) | inferred |
| 213 | 0x35f454 | (unique, 0x1000031e, 8) = (unique, 0x10000316, 8) + (const, 0x1c, 8) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x1c, 8) | exact |
| 214 | 0x35f454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x35f454 | (unique, 0x10000316, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000316, 8) | (register, 0x40b0, 8) | inferred |
| 216 | 0x35f454 | (unique, 0xc000, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031e, 8) | inferred |
| 217 | 0x35f458 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 218 | 0x35f458 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 219 | 0x35f458 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x35f45c | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x35f460 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x35f464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 223 | 0x35f464 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 224 | 0x35f464 | (unique, 0x10000326, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000326, 8) | (unique, 0xc000, 8) | inferred |
| 225 | 0x35f46c | (unique, 0x10000336, 8) = (unique, 0x1000032e, 8) + (const, 0x24, 8) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (const, 0x24, 8) | exact |
| 226 | 0x35f46c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x35f46c | (unique, 0x1000032e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000032e, 8) | (register, 0x40b0, 8) | inferred |
| 228 | 0x35f46c | (unique, 0xc000, 8) = cast((unique, 0x10000336, 8)) | (unique, 0xc000, 8) | (unique, 0x10000336, 8) | inferred |
| 229 | 0x35f470 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x35f474 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 231 | 0x35f474 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x263, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x263, 4) | inferred |
| 232 | 0x35f474 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x263, 4) | inferred |
| 233 | 0x35f474 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x48f00, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x48f00, 4), (const, 0x263, 4) | inferred |
| 234 | 0x35f474 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x48f00, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x48f00, 4), (const, 0x263, 4) | inferred |
| 235 | 0x35f474 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x263, 4) | inferred |
| 236 | 0x35f474 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x48f00, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x48f00, 4), (const, 0x263, 4) | inferred |
| 237 | 0x35f474 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x48f00, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48f00, 4), (const, 0x263, 4) | inferred |
| 238 | 0x35f474 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x263, 4) | inferred |
| 239 | 0x35f474 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x263, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x263, 4) | inferred |
| 240 | 0x35f474 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x263, 4) | inferred |
| 241 | 0x35f474 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x48f00, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (const, 0x263, 4) | inferred |
| 242 | 0x35f474 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x48f00, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x48f00, 4), (const, 0x263, 4) | inferred |
| 243 | 0x35f474 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x263, 4) | inferred |
| 244 | 0x35f474 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x263, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x263, 4) | inferred |
| 245 | 0x35f478 | branch((ram, 0x35f518, 1)) |  | (ram, 0x35f518, 1) | inferred |
| 246 | 0x35f490 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 247 | 0x35f494 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x3f800000, 4) | inferred |
| 248 | 0x35f498 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 249 | 0x35f498 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x35f498 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 251 | 0x35f49c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 252 | 0x35f49c | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 253 | 0x35f49c | (unique, 0x1000033e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000033e, 8) | (unique, 0xc000, 8) | inferred |
| 254 | 0x35f4a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 255 | 0x35f4a4 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 256 | 0x35f4a4 | (unique, 0x10000346, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000346, 8) | (unique, 0xc000, 8) | inferred |
| 257 | 0x35f4a8 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 258 | 0x35f4ac | (unique, 0x10000356, 8) = (unique, 0x1000034e, 8) + (const, 0x14, 8) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x14, 8) | exact |
| 259 | 0x35f4ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x35f4ac | (unique, 0x1000034e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000034e, 8) | (register, 0x40b0, 8) | inferred |
| 261 | 0x35f4ac | (unique, 0xc000, 8) = cast((unique, 0x10000356, 8)) | (unique, 0xc000, 8) | (unique, 0x10000356, 8) | inferred |
| 262 | 0x35f4b0 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x35f4b4 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 264 | 0x35f4b4 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 265 | 0x35f4b4 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 266 | 0x35f4b8 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 267 | 0x35f4bc | (stack, 0xffffffffffffff60, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x0, 4) | inferred |
| 268 | 0x35f4c0 | (unique, 0x10000366, 8) = (unique, 0x1000035e, 8) + (const, 0x1c, 8) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x1c, 8) | exact |
| 269 | 0x35f4c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x35f4c0 | (unique, 0x1000035e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000035e, 8) | (register, 0x40b0, 8) | inferred |
| 271 | 0x35f4c0 | (unique, 0xc000, 8) = cast((unique, 0x10000366, 8)) | (unique, 0xc000, 8) | (unique, 0x10000366, 8) | inferred |
| 272 | 0x35f4c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 273 | 0x35f4c8 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 274 | 0x35f4c8 | (unique, 0x1000036e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000036e, 8) | (unique, 0xc000, 8) | inferred |
| 275 | 0x35f4cc | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 276 | 0x35f4d0 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 277 | 0x35f4d0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ec, 4) | inferred |
| 278 | 0x35f4d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ec, 4) | inferred |
| 279 | 0x35f4d0 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x48f00, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x48f00, 4), (const, 0x1ec, 4) | inferred |
| 280 | 0x35f4d0 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x48f00, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x48f00, 4), (const, 0x1ec, 4) | inferred |
| 281 | 0x35f4d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ec, 4) | inferred |
| 282 | 0x35f4d0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ec, 4) | inferred |
| 283 | 0x35f4d0 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x48f00, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48f00, 4), (const, 0x1ec, 4) | inferred |
| 284 | 0x35f4d0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ec, 4) | inferred |
| 285 | 0x35f4d0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1ec, 4) | inferred |
| 286 | 0x35f4d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ec, 4) | inferred |
| 287 | 0x35f4d0 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x48f00, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (const, 0x1ec, 4) | inferred |
| 288 | 0x35f4d0 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x48f00, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x48f00, 4), (const, 0x1ec, 4) | inferred |
| 289 | 0x35f4d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4) | inferred |
| 290 | 0x35f4d0 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x1ec, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x1ec, 4) | inferred |
| 291 | 0x35f4dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 292 | 0x35f4e4 | (ram, 0x3202d0, 8)((unique, 0x23700, 8), (unique, 0x1000008e, 8), (const, 0x2, 4)) |  | (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000008e, 8), ... | inferred |
| 293 | 0x35f4e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1f9, 4) | inferred |
| 294 | 0x35f4e4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f9, 4) | inferred |
| 295 | 0x35f4e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f9, 4) | inferred |
| 296 | 0x35f4e4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f9, 4) | inferred |
| 297 | 0x35f4e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f9, 4) | inferred |
| 298 | 0x35f4e4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1f9, 4) | inferred |
| 299 | 0x35f4e4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1f9, 4) | inferred |
| 300 | 0x35f4e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f9, 4) | inferred |
| 301 | 0x35f4e4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f9, 4) | inferred |
| 302 | 0x35f4e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f9, 4) | inferred |
| 303 | 0x35f4e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f9, 4) | inferred |
| 304 | 0x35f4e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f9, 4) | inferred |
| 305 | 0x35f4e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f9, 4) | inferred |
| 306 | 0x35f4e4 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x1f9, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x1f9, 4) | inferred |
| 307 | 0x35f4e4 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x810b08, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x810b08, 8) | inferred |
| 308 | 0x35f4e8 | (unique, 0x1000037e, 8) = (unique, 0x10000376, 8) + (const, 0xc, 8) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0xc, 8) | exact |
| 309 | 0x35f4e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x35f4e8 | (unique, 0x10000376, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000376, 8) | (register, 0x40b0, 8) | inferred |
| 311 | 0x35f4e8 | (unique, 0xc000, 8) = cast((unique, 0x1000037e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8) | inferred |
| 312 | 0x35f4ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 313 | 0x35f4f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 314 | 0x35f4f8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 315 | 0x35f4fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 316 | 0x35f500 | (ram, 0x31a630, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x2, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 317 | 0x35f500 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x21a, 4) | inferred |
| 318 | 0x35f500 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x21a, 4) | inferred |
| 319 | 0x35f500 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x21a, 4) | inferred |
| 320 | 0x35f500 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x21a, 4) | inferred |
| 321 | 0x35f500 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x21a, 4) | inferred |
| 322 | 0x35f500 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21a, 4) | inferred |
| 323 | 0x35f500 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21a, 4) | inferred |
| 324 | 0x35f500 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21a, 4) | inferred |
| 325 | 0x35f500 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x21a, 4) | inferred |
| 326 | 0x35f500 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21a, 4) | inferred |
| 327 | 0x35f500 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x21a, 4) | inferred |
| 328 | 0x35f500 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x21a, 4) | inferred |
| 329 | 0x35f500 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21a, 4) | inferred |
| 330 | 0x35f500 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x21a, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x21a, 4) | inferred |
| 331 | 0x35f50c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 332 | 0x35f514 | (ram, 0x3202d0, 8)((unique, 0x23700, 8), (unique, 0x10000096, 8), (const, 0x2, 4)) |  | (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x10000096, 8), ... | inferred |
| 333 | 0x35f514 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x227, 4) | inferred |
| 334 | 0x35f514 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x227, 4) | inferred |
| 335 | 0x35f514 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x227, 4) | inferred |
| 336 | 0x35f514 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x227, 4) | inferred |
| 337 | 0x35f514 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x227, 4) | inferred |
| 338 | 0x35f514 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x227, 4) | inferred |
| 339 | 0x35f514 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x227, 4) | inferred |
| 340 | 0x35f514 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x227, 4) | inferred |
| 341 | 0x35f514 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x227, 4) | inferred |
| 342 | 0x35f514 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x227, 4) | inferred |
| 343 | 0x35f514 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x227, 4) | inferred |
| 344 | 0x35f514 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x227, 4) | inferred |
| 345 | 0x35f514 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x227, 4) | inferred |
| 346 | 0x35f514 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x227, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x227, 4) | inferred |
| 347 | 0x35f514 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x810b14, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x810b14, 8) | inferred |
| 348 | 0x35f518 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 349 | 0x35f518 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 350 | 0x35f518 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 351 | 0x35f518 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 352 | 0x35f518 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 353 | 0x35f518 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 354 | 0x35f518 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 355 | 0x35f518 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 356 | 0x35f518 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 357 | 0x35f518 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 358 | 0x35f518 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 359 | 0x35f518 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 360 | 0x35f518 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 361 | 0x35f518 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 362 | 0x35f518 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 363 | 0x35f524 | (ram, 0x325550, 8)((register, 0x40b8, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x325550, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (c... | inferred |
| 364 | 0x35f524 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x12b, 4) | inferred |
| 365 | 0x35f524 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x12b, 4) | inferred |
| 366 | 0x35f524 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x12b, 4) | inferred |
| 367 | 0x35f524 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x12b, 4) | inferred |
| 368 | 0x35f524 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12b, 4) | inferred |
| 369 | 0x35f524 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x12b, 4) | inferred |
| 370 | 0x35f524 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x12b, 4) | inferred |
| 371 | 0x35f524 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x12b, 4) | inferred |
| 372 | 0x35f524 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x12b, 4) | inferred |
| 373 | 0x35f524 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12b, 4) | inferred |
| 374 | 0x35f524 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12b, 4) | inferred |
| 375 | 0x35f524 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x12b, 4) | inferred |
| 376 | 0x35f524 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12b, 4) | inferred |
| 377 | 0x35f524 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x12b, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x12b, 4) | inferred |
| 378 | 0x35f528 | (unique, 0x1000038e, 8) = (unique, 0x10000386, 8) + (const, 0x4c, 8) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8), (const, 0x4c, 8) | exact |
| 379 | 0x35f528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x35f528 | (unique, 0x10000386, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000386, 8) | (register, 0x40a0, 8) | inferred |
| 381 | 0x35f528 | (unique, 0xc000, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038e, 8) | inferred |
| 382 | 0x35f52c | (unique, 0x1000039e, 8) = (unique, 0x10000396, 8) + (register, 0x40d0, 8) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (register, 0x40d0, 8) | exact |
| 383 | 0x35f52c | (unique, 0x10000396, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000396, 8) | (register, 0x40b0, 8) | inferred |
| 384 | 0x35f52c | (unique, 0x24100, 8) = cast((unique, 0x1000039e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000039e, 8) | inferred |
| 385 | 0x35f530 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 386 | 0x35f530 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 387 | 0x35f530 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 388 | 0x35f530 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 389 | 0x35f530 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 390 | 0x35f530 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 391 | 0x35f530 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 392 | 0x35f530 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 393 | 0x35f530 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 394 | 0x35f530 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 395 | 0x35f530 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 396 | 0x35f530 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 397 | 0x35f530 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 398 | 0x35f530 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 399 | 0x35f530 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 400 | 0x35f530 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 401 | 0x35f530 | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 402 | 0x35f534 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 403 | 0x35f538 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 404 | 0x35f538 | if ((unique, 0x2400, 1)) goto (ram, 0x35f3fc, 1) |  | (ram, 0x35f3fc, 1), (unique, 0x2400, 1) | inferred |
| 405 | 0x35f53c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 406 | 0x35f53c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 407 | 0x35f53c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 408 | 0x35f53c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 409 | 0x35f53c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 410 | 0x35f53c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 411 | 0x35f53c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 412 | 0x35f53c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 413 | 0x35f53c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 414 | 0x35f53c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 415 | 0x35f53c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 416 | 0x35f53c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 417 | 0x35f53c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 418 | 0x35f53c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 419 | 0x35f53c | (ram, 0x996050, 4) = phi((ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (ram, 0x996050, 4), (ram, 0x996050, 4) | inferred |
| 420 | 0x35f540 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 421 | 0x35f544 | if ((register, 0x108, 1)) goto (ram, 0x35f3c8, 1) |  | (ram, 0x35f3c8, 1), (register, 0x108, 1) | inferred |
| 422 | 0x35f54c | (unique, 0x100003a6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003a6, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 423 | 0x35f54c | (unique, 0x100003ae, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003ae, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 424 | 0x35f54c | (unique, 0x48500, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 425 | 0x35f54c | (unique, 0x48400, 8) = cast((unique, 0x100003a6, 8)) | (unique, 0x48400, 8) | (unique, 0x100003a6, 8) | inferred |
| 426 | 0x35f54c | (unique, 0x48700, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0x48700, 8) | (unique, 0x100003ae, 8) | inferred |
| 427 | 0x35f554 | (ram, 0x31d7d0, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x31d7d0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 428 | 0x35f554 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x168, 4) | inferred |
| 429 | 0x35f554 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x168, 4) | inferred |
| 430 | 0x35f554 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x168, 4) | inferred |
| 431 | 0x35f554 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x168, 4) | inferred |
| 432 | 0x35f554 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x168, 4) | inferred |
| 433 | 0x35f554 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x168, 4) | inferred |
| 434 | 0x35f554 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x168, 4) | inferred |
| 435 | 0x35f554 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x168, 4) | inferred |
| 436 | 0x35f554 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x168, 4) | inferred |
| 437 | 0x35f554 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x168, 4) | inferred |
| 438 | 0x35f554 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x168, 4) | inferred |
| 439 | 0x35f554 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x168, 4) | inferred |
| 440 | 0x35f554 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x168, 4) | inferred |
| 441 | 0x35f554 | (ram, 0x996050, 4) = indirect((ram, 0x996050, 4), (const, 0x168, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4), (const, 0x168, 4) | inferred |
| 442 | 0x35f558 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 443 | 0x35f57c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 444 | 0x35f57c | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x35f2fc\n0x35f340"]
    BB1["Block 1\n0x35f344\n0x35f36c"]
    BB2["Block 2\n0x35f370\n0x35f374"]
    BB3["Block 3\n0x35f378\n0x35f3a0"]
    BB4["Block 4\n0x35f3a4\n0x35f3c4"]
    BB5["Block 5\n0x35f3c8\n0x35f3d0"]
    BB6["Block 6\n0x35f3d4\n0x35f3dc"]
    BB7["Block 7\n0x35f3e0\n0x35f3f8"]
    BB8["Block 8\n0x35f3fc\n0x35f404"]
    BB9["Block 9\n0x35f408\n0x35f40c"]
    BB10["Block 10\n0x35f410\n0x35f414"]
    BB11["Block 11\n0x35f438\n0x35f478"]
    BB12["Block 12\n0x35f418\n0x35f424"]
    BB13["Block 13\n0x35f47c\n0x35f514"]
    BB14["Block 14\n0x35f428\n0x35f434"]
    BB15["Block 15\n0x35f518\n0x35f52c"]
    BB16["Block 16\n0x35f530\n0x35f538"]
    BB17["Block 17\n0x35f53c\n0x35f544"]
    BB18["Block 18\n0x35f548\n0x35f57c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB8
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f2fc | 0x35f340 | 0 | 2 |
| 1 | 0x35f344 | 0x35f36c | 1 | 1 |
| 2 | 0x35f370 | 0x35f374 | 2 | 2 |
| 3 | 0x35f378 | 0x35f3a0 | 1 | 1 |
| 4 | 0x35f3a4 | 0x35f3c4 | 2 | 1 |
| 5 | 0x35f3c8 | 0x35f3d0 | 2 | 2 |
| 6 | 0x35f3d4 | 0x35f3dc | 1 | 2 |
| 7 | 0x35f3e0 | 0x35f3f8 | 1 | 1 |
| 8 | 0x35f3fc | 0x35f404 | 2 | 2 |
| 9 | 0x35f408 | 0x35f40c | 1 | 2 |
| 10 | 0x35f410 | 0x35f414 | 1 | 2 |
| 11 | 0x35f438 | 0x35f478 | 1 | 1 |
| 12 | 0x35f418 | 0x35f424 | 1 | 2 |
| 13 | 0x35f47c | 0x35f514 | 1 | 1 |
| 14 | 0x35f428 | 0x35f434 | 1 | 1 |
| 15 | 0x35f518 | 0x35f52c | 3 | 1 |
| 16 | 0x35f530 | 0x35f538 | 3 | 2 |
| 17 | 0x35f53c | 0x35f544 | 3 | 2 |
| 18 | 0x35f548 | 0x35f57c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x35f2fc\n0x35f343"]
    BB1["Block 1\n0x35f344\n0x35f36f"]
    BB2["Block 2\n0x35f370\n0x35f377"]
    BB3["Block 3\n0x35f378\n0x35f3a3"]
    BB4["Block 4\n0x35f3a4\n0x35f3c7"]
    BB5["Block 5\n0x35f3c8\n0x35f3d3"]
    BB6["Block 6\n0x35f3d4\n0x35f3df"]
    BB7["Block 7\n0x35f3e0\n0x35f3fb"]
    BB8["Block 8\n0x35f3fc\n0x35f407"]
    BB9["Block 9\n0x35f408\n0x35f40f"]
    BB10["Block 10\n0x35f410\n0x35f417"]
    BB11["Block 11\n0x35f418\n0x35f427"]
    BB12["Block 12\n0x35f428\n0x35f437"]
    BB13["Block 13\n0x35f438\n0x35f47b"]
    BB14["Block 14\n0x35f47c\n0x35f517"]
    BB15["Block 15\n0x35f518\n0x35f52f"]
    BB16["Block 16\n0x35f530\n0x35f53b"]
    BB17["Block 17\n0x35f53c\n0x35f547"]
    BB18["Block 18\n0x35f548\n0x35f57f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB5
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f2fc | 0x35f343 | 18 |
| 1 | 0x35f344 | 0x35f36f | 11 |
| 2 | 0x35f370 | 0x35f377 | 2 |
| 3 | 0x35f378 | 0x35f3a3 | 11 |
| 4 | 0x35f3a4 | 0x35f3c7 | 9 |
| 5 | 0x35f3c8 | 0x35f3d3 | 3 |
| 6 | 0x35f3d4 | 0x35f3df | 3 |
| 7 | 0x35f3e0 | 0x35f3fb | 7 |
| 8 | 0x35f3fc | 0x35f407 | 3 |
| 9 | 0x35f408 | 0x35f40f | 2 |
| 10 | 0x35f410 | 0x35f417 | 2 |
| 11 | 0x35f418 | 0x35f427 | 4 |
| 12 | 0x35f428 | 0x35f437 | 4 |
| 13 | 0x35f438 | 0x35f47b | 17 |
| 14 | 0x35f47c | 0x35f517 | 39 |
| 15 | 0x35f518 | 0x35f52f | 6 |
| 16 | 0x35f530 | 0x35f53b | 3 |
| 17 | 0x35f53c | 0x35f547 | 3 |
| 18 | 0x35f548 | 0x35f57f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 8 | 16 |
| 5 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000028e, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x325550, 8) |
| call_arg | callee: (ram, 0x31d7d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialUVAnimApplyUpdate["RpMaterialUVAnimApplyUpdate"]
    RpMaterialUVAnimApplyUpdate_caller["RpMaterialUVAnimApplyUpdate"]
    RpMaterialUVAnimApplyUpdate_caller --> RpMaterialUVAnimApplyUpdate
    None_callee[""]
    RpMaterialUVAnimApplyUpdate --->|"indirect"| None_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    RpMaterialUVAnimApplyUpdate -->|"call"| RwMatrixUpdate_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    RpMaterialUVAnimApplyUpdate -->|"call"| RwMatrixUpdate_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RpMaterialUVAnimApplyUpdate -->|"call"| RwMatrixTranslate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    RpMaterialUVAnimApplyUpdate -->|"call"| RwMatrixRotate_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    RpMaterialUVAnimApplyUpdate -->|"call"| RwMatrixTranslate_callee
    RwMatrixTransform_callee["RwMatrixTransform"]
    RpMaterialUVAnimApplyUpdate -->|"call"| RwMatrixTransform_callee
    RpMatFXMaterialSetUVTransformMatrices_callee["RpMatFXMaterialSetUVTransformMatrices"]
    RpMaterialUVAnimApplyUpdate -->|"call"| RpMatFXMaterialSetUVTransformMatrices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialUVAnimApplyUpdate` | `—` | `0x31f430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4098, 8)` | `—` | `(register, 0x4098, 8)` | `0x35f430` | Yes | No |  |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x35f474` | No | Yes | RwMatrixUpdate |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x35f4d0` | No | Yes | RwMatrixUpdate |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x35f4e4` | No | Yes | RwMatrixTranslate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x35f500` | No | Yes | RwMatrixRotate |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x35f514` | No | Yes | RwMatrixTranslate |
| `RwMatrixTransform` | `—` | `0x325550` | `0x35f524` | No | Yes | RwMatrixTransform |
| `RpMatFXMaterialSetUVTransformMatrices` | `—` | `0x31d7d0` | `0x35f554` | No | Yes | RpMatFXMaterialSetUVTransformMatrices |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ac8` | — | — | DATA | No | Yes |
| `0x31f43c` | RpMaterialUVAnimApplyUpdate | — | COMPUTED_CALL | Yes | Yes |
| `0x8681a0` | — | — | INDIRECTION | No | Yes |
| `0x88d0f8` | — | — | DATA | No | Yes |
