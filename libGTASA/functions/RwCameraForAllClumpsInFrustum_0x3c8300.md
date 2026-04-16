# Function: `RwCameraForAllClumpsInFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8300` |
| **Signature** | `RwCamera * RwCameraForAllClumpsInFrustum(RwCamera * camera, void * data)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x3c8300` .. `0x3c84bb` |

## Function Metadata

**Comment:**

baworobj.cpp:3117
DWARF DIE: 1d1b61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8300
 * Signature: RwCamera * RwCameraForAllClumpsInFrustum(RwCamera * camera, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicGetWorldBoundingSphere @ 0x32c580 | (global)
 * CALLEE: RwCameraFrustumTestSphere @ 0x331780 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwSphere * | RwSphere
 * TYPE: RwFrustumTestResult | RwFrustumTestResult
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: long * | long
 * TYPE: undefined8 | undefined8
 * TYPE: RwCamera * | RwCamera
 * TYPE: void * | void
 * TYPE: int | int
 */

/* baworobj.cpp:3117
   DWARF DIE: 1d1b61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraForAllClumpsInFrustum(RwCamera *camera,void *data)

{
  long *plVar1;
  RwUInt16 RVar2;
  RwUInt8 *pRVar3;
  RwFrustumTestResult RVar4;
  RwSphere *pRVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *local_90;
  long *plStack_88;
  ulonglong local_80;
  ulonglong local_68;
  
                    /* Unresolved local var: RpWorldCameraExt * cameraExt@[???]
                       Unresolved local var: RpWorld * world@[???] */
                    /* Begin: inline RpWorld * RwCameraGetWorld(RwCamera * camera)
                       Unresolved local var: RpWorldCameraExt * cameraExt@[???] */
  pRVar3 = &(camera->object).object.type + cameraExtOffset;
  if (*(long *)(pRVar3 + 0x10) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpWorldSector * * frustumSectors@[???]
                       Unresolved local var: RwUInt16 renderFrame@[???] */
    RVar2 = *(short *)((long)RwEngineInstance + 0x10) + 1;
    *(RwUInt16 *)((long)RwEngineInstance + 0x10) = RVar2;
    camera->renderFrame = RVar2;
    iVar8 = *(int *)(pRVar3 + 0xc);
    if (iVar8 != 0) {
      plVar9 = *(long **)pRVar3;
      do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie dummyTie@[???] */
        local_80 = 0;
        local_68 = 0;
        lVar10 = *plVar9;
        plVar11 = (long *)(lVar10 + 0x70);
        local_90 = (long *)*plVar11;
        if (local_90 != plVar11) {
          do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RpClump * clump@[???]
                       Unresolved local var: RwSphere * sphere@[???]
                       Unresolved local var: RpTie * tie@[???] */
            plVar6 = (long *)*local_90;
            lVar10 = *(long *)(local_90[2] + 0x58);
            *(long ***)(*local_90 + 8) = &local_90;
            *local_90 = (long)&local_90;
            plStack_88 = local_90;
            if ((lVar10 != 0) && (*(RwUInt16 *)(lVar10 + 0x58) != RVar2)) {
              plVar1 = local_90 + 2;
              local_90 = plVar6;
              pRVar5 = RpAtomicGetWorldBoundingSphere((RpAtomic *)*plVar1);
              RVar4 = RwCameraFrustumTestSphere(camera,pRVar5);
              plVar6 = local_90;
              if (RVar4 != rwSPHEREOUTSIDE) {
                *(RwUInt16 *)(lVar10 + 0x58) = RVar2;
                lVar10 = (**(code **)(lVar10 + 0x50))(lVar10,data);
                plVar6 = local_90;
                if (lVar10 == 0) goto LAB_003c8488;
              }
            }
            local_90 = plVar6;
            *plStack_88 = (long)local_90;
            local_90[1] = (long)plStack_88;
          } while (local_90 != plVar11);
          lVar10 = *plVar9;
        }
        plStack_88 = *(long **)(lVar10 + 0x80);
        while (plStack_88 != (long *)(lVar10 + 0x80)) {
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: RpClump * clump@[???]
                       Unresolved local var: RwSphere * sphere@[???]
                       Unresolved local var: RpTie * tie@[???] */
          local_90 = (long *)*plStack_88;
          lVar7 = *(long *)(plStack_88[2] + 0x58);
          *(long ***)(*plStack_88 + 8) = &local_90;
          *plStack_88 = (long)&local_90;
          if (*(RwUInt16 *)(lVar7 + 0x58) != RVar2) {
            pRVar5 = RpAtomicGetWorldBoundingSphere((RpAtomic *)plStack_88[2]);
            RVar4 = RwCameraFrustumTestSphere(camera,pRVar5);
            if (RVar4 != rwSPHEREOUTSIDE) {
              *(RwUInt16 *)(lVar7 + 0x58) = RVar2;
              lVar7 = (**(code **)(lVar7 + 0x50))(lVar7,data);
              if (lVar7 == 0) {
LAB_003c8488:
                *plStack_88 = (long)local_90;
                local_90[1] = (long)plStack_88;
                return camera;
              }
            }
          }
          *plStack_88 = (long)local_90;
          local_90[1] = (long)plStack_88;
          plStack_88 = local_90;
        }
        iVar8 = iVar8 + -1;
        plVar9 = plVar9 + 1;
      } while (iVar8 != 0);
    }
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8300` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3c8300` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c8300` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c8300` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c8324` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x3c8330` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c8330` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c8330` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c8330` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3c8334` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 10 | `0x3c8334` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3c8334` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12 | `0x3c8338` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3c8338` | **CBRANCH** | `` | `(ram, 0x3c8498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c8348` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x10, 8)` | Integer addition |
| 15 | `0x3c8348` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x3c8348` | **CAST** | `(unique, 0x10000188, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x3c8348` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 18 | `0x3c834c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 19 | `0x3c8350` | **INT_ADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x10, 8)` | Integer addition |
| 20 | `0x3c8350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 21 | `0x3c8350` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3c8350` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3c8350` | **CAST** | `(unique, 0x10000198, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x3c8350` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 25 | `0x3c8354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 26 | `0x3c8354` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3c8354` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3c8354` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3c8358` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3c8358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 31 | `0x3c8358` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x3c835c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3c835c` | **CBRANCH** | `` | `(ram, 0x3c8498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3c8360` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 35 | `0x3c8360` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 36 | `0x3c8368` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3c8368` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3c8368` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3c8368` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c8368` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c836c` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x3c8370` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 43 | `0x3c8378` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(register, 0x40d0, 8), (const, 0x70, 8)` | Integer addition |
| 44 | `0x3c8378` | **LOAD** | `(unique, 0x100001c0, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 45 | `0x3c8378` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 46 | `0x3c8378` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 47 | `0x3c837c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 48 | `0x3c8380` | **CBRANCH** | `` | `(ram, 0x3c83fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3c8384` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3c8384` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3c8384` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3c8384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3c8384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3c8384` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3c8384` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3c8388` | **LOAD** | `(unique, 0x100001c8, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 57 | `0x3c8388` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 58 | `0x3c838c` | **INT_ADD** | `(unique, 0x100001d0, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 59 | `0x3c838c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3c838c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 61 | `0x3c8394` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 62 | `0x3c8398` | **INT_ADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 63 | `0x3c8398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (register, 0x8, 8)` | Store value to memory address |
| 64 | `0x3c8398` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3c8398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3c8398` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 67 | `0x3c839c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100001e0, 8)` | Store value to memory address |
| 68 | `0x3c839c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3c839c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3c839c` | **CAST** | `(unique, 0x100001e0, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 71 | `0x3c83a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x3c83a0` | **CBRANCH** | `` | `(ram, 0x3c83e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3c83a0` | **COPY** | `(unique, 0x10000140, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 74 | `0x3c83a0` | **COPY** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 75 | `0x3c83a4` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(register, 0x40a8, 8), (const, 0x58, 8)` | Integer addition |
| 76 | `0x3c83a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x3c83a4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 78 | `0x3c83a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x22f00, 2)` | Integer inequality comparison (!=) |
| 79 | `0x3c83ac` | **CBRANCH** | `` | `(ram, 0x3c83e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3c83ac` | **COPY** | `(unique, 0x10000148, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 81 | `0x3c83b0` | **LOAD** | `(unique, 0x100001f0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x3c83b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3c83b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 84 | `0x3c83b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c580, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x3c83b4` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3c83b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000138, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3c83b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000168, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3c83b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3c83b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3c83b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3c83b4` | **COPY** | `(unique, 0x10000138, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 92 | `0x3c83c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331780, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x3c83c0` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3c83c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3c83c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3c83c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3c83c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3c83c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3c83c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x3c83c4` | **CBRANCH** | `` | `(ram, 0x3c83e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3c83c4` | **COPY** | `(unique, 0x10000150, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 102 | `0x3c83c8` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Integer addition |
| 103 | `0x3c83c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3c83c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 105 | `0x3c83d4` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(register, 0x40a8, 8), (const, 0x58, 8)` | Integer addition |
| 106 | `0x3c83d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 107 | `0x3c83d4` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3c83d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3c83d4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 110 | `0x3c83d8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 111 | `0x3c83d8` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3c83d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3c83d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3c83d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3c83d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3c83d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3c83dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x3c83dc` | **CBRANCH** | `` | `(ram, 0x3c8488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3c83dc` | **COPY** | `(unique, 0x10000158, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 120 | `0x3c83e0` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3c83e0` | **MULTIEQUAL** | `(unique, 0x10000160, 8)` | `(unique, 0x10000140, 8), (unique, 0x10000148, 8), (unique, 0x10000150...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3c83e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000168, 8), (unique, 0x10000168, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3c83e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3c83e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3c83e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3c83e0` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000160, 8)` | Direct copy/assignment of a value |
| 127 | `0x3c83e4` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8), (unique, 0x1000020...` | Store value to memory address |
| 128 | `0x3c83e4` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3c83e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3c83e4` | **CAST** | `(unique, 0x10000208, 8)` | `(stack, 0xffffffffffffff70, 8)` | Type cast without changing bit representation |
| 131 | `0x3c83ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff70, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 132 | `0x3c83f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000210, 8)` | Store value to memory address |
| 133 | `0x3c83f0` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3c83f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3c83f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3c83f0` | **CAST** | `(unique, 0x10000210, 8)` | `(stack, 0xffffffffffffff78, 8)` | Type cast without changing bit representation |
| 137 | `0x3c83f4` | **CBRANCH** | `` | `(ram, 0x3c8384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3c83f8` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 139 | `0x3c83fc` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(register, 0x40d0, 8), (const, 0x80, 8)` | Integer addition |
| 140 | `0x3c83fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 141 | `0x3c83fc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3c83fc` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3c83fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3c83fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3c83fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3c83fc` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 147 | `0x3c83fc` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 148 | `0x3c8400` | **INT_NOTEQUAL** | `(unique, 0x1000007b, 1)` | `(unique, 0x10000073, 8), (register, 0x40d0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x3c8404` | **CBRANCH** | `` | `(ram, 0x3c8478, 1), (unique, 0x1000007b, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3c8404` | **MULTIEQUAL** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8), (unique, 0x10000178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3c8404` | **MULTIEQUAL** | `(unique, 0x1000007c, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3c8404` | **MULTIEQUAL** | `(unique, 0x10000080, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3c8404` | **MULTIEQUAL** | `(unique, 0x10000088, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3c8404` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3c8408` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x3c8408` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3c840c` | **LOAD** | `(unique, 0x10000228, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 158 | `0x3c840c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 159 | `0x3c8410` | **INT_ADD** | `(unique, 0x10000230, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 160 | `0x3c8410` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x3c8410` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 162 | `0x3c8418` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 163 | `0x3c841c` | **INT_ADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 164 | `0x3c841c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (register, 0x8, 8)` | Store value to memory address |
| 165 | `0x3c841c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(unique, 0x1000007c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3c841c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3c841c` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 168 | `0x3c8420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000240, 8)` | Store value to memory address |
| 169 | `0x3c8420` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3c8420` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3c8420` | **CAST** | `(unique, 0x10000240, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 172 | `0x3c8424` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(register, 0x40a8, 8), (const, 0x58, 8)` | Integer addition |
| 173 | `0x3c8424` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 174 | `0x3c8424` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 175 | `0x3c8428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x22f00, 2)` | Integer inequality comparison (!=) |
| 176 | `0x3c842c` | **CBRANCH** | `` | `(ram, 0x3c8460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3c8430` | **LOAD** | `(unique, 0x10000250, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x3c8430` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3c8430` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 180 | `0x3c8434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c580, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x3c8434` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3c8434` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4050, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3c8434` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000073, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3c8434` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000080, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3c8434` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000088, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3c8434` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3c8440` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331780, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x3c8440` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3c8440` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3c8440` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3c8440` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3c8440` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3c8440` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3c8444` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x3c8444` | **CBRANCH** | `` | `(ram, 0x3c8460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3c8448` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Integer addition |
| 197 | `0x3c8448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x3c8448` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 199 | `0x3c8454` | **INT_ADD** | `(unique, 0x10000260, 8)` | `(register, 0x40a8, 8), (const, 0x58, 8)` | Integer addition |
| 200 | `0x3c8454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 201 | `0x3c8454` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3c8454` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3c8454` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000260, 8)` | Type cast without changing bit representation |
| 204 | `0x3c8458` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 205 | `0x3c8458` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3c8458` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3c8458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3c8458` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3c8458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3c8458` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3c845c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x3c845c` | **CBRANCH** | `` | `(ram, 0x3c8488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3c8460` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3c8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3c8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000073, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3c8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000080, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3c8460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000088, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3c8460` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3c8464` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8), (unique, 0x1000027...` | Store value to memory address |
| 220 | `0x3c8464` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3c8464` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3c8464` | **CAST** | `(unique, 0x10000278, 8)` | `(stack, 0xffffffffffffff70, 8)` | Type cast without changing bit representation |
| 223 | `0x3c8470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000280, 8)` | Store value to memory address |
| 224 | `0x3c8470` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3c8470` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3c8470` | **PTRADD** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3c8470` | **CAST** | `(unique, 0x10000280, 8)` | `(stack, 0xffffffffffffff78, 8)` | Type cast without changing bit representation |
| 228 | `0x3c8474` | **COPY** | `(unique, 0x10000178, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 229 | `0x3c8478` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 230 | `0x3c847c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3c8480` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x3c8480` | **CBRANCH** | `` | `(ram, 0x3c8368, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 233 | `0x3c8488` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3c8488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3c8488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3c8488` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3c848c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8), (unique, 0x1000026...` | Store value to memory address |
| 238 | `0x3c848c` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3c848c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3c848c` | **CAST** | `(unique, 0x10000268, 8)` | `(stack, 0xffffffffffffff70, 8)` | Type cast without changing bit representation |
| 241 | `0x3c8494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000270, 8)` | Store value to memory address |
| 242 | `0x3c8494` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3c8494` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3c8494` | **PTRADD** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3c8494` | **CAST** | `(unique, 0x10000270, 8)` | `(stack, 0xffffffffffffff78, 8)` | Type cast without changing bit representation |
| 246 | `0x3c8498` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 247 | `0x3c8498` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3c8498` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3c8498` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 250 | `0x3c84b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 251 | `0x3c84b8` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 252 | `0x3c84b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 253 | `0x3c84b8` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 254 | `0x3c84b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 255 | `0x3c84b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar5 | (register, 0x4000, 8) | ? | — | 147 | 151 | 4 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 245 | 249 | 4 |
| RVar4 | (register, 0x4000, 4) | ? | — | 151 | 152 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 249 | 250 | 1 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 78 | 1193 | 1115 |
| RVar2 | (unique, 0x22f00, 2) | ? | — | 74 | 815 | 741 |
| plVar1 | (unique, 0xc200, 8) | ? | — | 145 | 1160 | 1015 |
| plStack_88 | (unique, 0x10000073, 8) | ? | — | 201 | 1163 | 962 |
| plStack_88 | (unique, 0x10000168, 8) | ? | — | 890 | 1184 | 294 |
| plStack_88 | (unique, 0x10000178, 8) | ? | — | 1117 | 1186 | 69 |
| plStack_88 | (register, 0x4040, 8) | ? | — | 196 | 1117 | 921 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 890 | 891 | 1 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 891 | 898 | 7 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 892 | 898 | 6 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 173 | 1205 | 1032 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 893 | 894 | 1 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 894 | 897 | 3 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 895 | 897 | 2 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 271 | 1219 | 948 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 352 | 1217 | 865 |
| local_80 | (unique, 0x10000080, 8) | ? | — | 908 | 1120 | 212 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 88 | 919 | 831 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 905 | 918 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 905 | 906 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 906 | 913 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 907 | 913 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 913 | 919 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 919 | 1120 | 201 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 908 | 909 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 909 | 912 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 910 | 912 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 912 | 1120 | 208 |
| local_68 | (unique, 0x10000088, 8) | ? | — | 923 | 1121 | 198 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 91 | 934 | 843 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 920 | 933 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 920 | 921 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 921 | 928 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 922 | 928 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 928 | 934 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 934 | 1121 | 187 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 923 | 924 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 924 | 927 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 925 | 927 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 927 | 1121 | 194 |
| camera | (register, 0x4000, 8) | ? | — | 151 | 1173 | 1022 |
| plVar11 | (register, 0x40d8, 8) | ? | — | 96 | 1194 | 1098 |
| data | (register, 0x4008, 8) | ? | — | 163 | 261 | 98 |
| lVar10 | (register, 0x4000, 8) | ? | — | 163 | 164 | 1 |
| lVar10 | (register, 0x40a8, 8) | ? | — | 112 | 163 | 51 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 195 | 797 | 602 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 93 | 797 | 704 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 194 | 797 | 603 |
| local_90 | (unique, 0x10000138, 8) | ? | — | 875 | 1178 | 303 |
| local_90 | (register, 0x4040, 8) | ? | — | 110 | 1184 | 1074 |
| local_90 | (register, 0x4040, 8) | ? | — | 101 | 1195 | 1094 |
| local_90 | (register, 0x4050, 8) | ? | — | 878 | 1208 | 330 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 875 | 876 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 876 | 1181 | 305 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 877 | 1182 | 305 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 184 | 1204 | 1020 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 878 | 879 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 879 | 882 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 880 | 882 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 882 | 1218 | 336 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 881 | 1216 | 335 |
| plVar9 | (unique, 0x23700, 8) | ? | — | 794 | 1165 | 371 |
| plVar9 | (register, 0x40c0, 8) | ? | — | 93 | 1165 | 1072 |
| plVar9 | (register, 0x40c0, 8) | ? | — | 84 | 794 | 710 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 79 | 832 | 753 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 291 | 832 | 541 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 291 | 832 | 541 |
| lVar7 | (register, 0x4000, 8) | ? | — | 261 | 262 | 1 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 212 | 261 | 49 |
| plVar6 | (unique, 0x10000140, 8) | ? | — | 883 | 1179 | 296 |
| plVar6 | (unique, 0x10000148, 8) | ? | — | 883 | 1180 | 297 |
| plVar6 | (unique, 0x10000150, 8) | ? | — | 883 | 1181 | 298 |
| plVar6 | (unique, 0x10000158, 8) | ? | — | 883 | 1182 | 299 |
| plVar6 | (unique, 0x10000160, 8) | ? | — | 883 | 1183 | 300 |
| plVar6 | (register, 0x4050, 8) | ? | — | 1178 | 1196 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RwSphere * | (register, 0x4000, 8) |
| pRVar5 | RwSphere * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |
| lVar10 | long | (register, 0x4000, 8) |
| lVar7 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plStack_88 | (unique, 0x10000073, 8) | 0x3c8404 | INT_NOTEQUAL@0x3c8400, PTRADD@0x3c8408, LOAD@0x3c840c, LOAD@0x3c8418, STORE@0x3c8420, P... |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3c83e0 | STORE@0x3c83e4, CAST@0x3c83f0 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3c8460 | STORE@0x3c8464, CAST@0x3c8470 |
| plStack_88 | (stack, 0xffffffffffffff78, 8) | 0x3c8488 | STORE@0x3c848c, CAST@0x3c8494 |
| local_80 | (unique, 0x10000080, 8) | 0x3c8404 | INDIRECT@0x3c8434, MULTIEQUAL@0x3c8460 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c8384 | INDIRECT@0x3c83b4, MULTIEQUAL@0x3c83e0, MULTIEQUAL@0x3c83e0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c83e0 | MULTIEQUAL@0x3c8384, MULTIEQUAL@0x3c83fc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c83fc | MULTIEQUAL@0x3c8404 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3c8460 | MULTIEQUAL@0x3c8404 |
| local_68 | (unique, 0x10000088, 8) | 0x3c8404 | INDIRECT@0x3c8434, MULTIEQUAL@0x3c8460 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c8384 | INDIRECT@0x3c83b4, MULTIEQUAL@0x3c83e0, MULTIEQUAL@0x3c83e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c83e0 | MULTIEQUAL@0x3c8384, MULTIEQUAL@0x3c83fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c83fc | MULTIEQUAL@0x3c8404 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3c8460 | MULTIEQUAL@0x3c8404 |
| lVar10 | (register, 0x40d0, 8) | 0x3c83fc | INT_ADD@0x3c83fc |
| local_90 | (register, 0x4040, 8) | 0x3c8384 | PTRADD@0x3c8384, LOAD@0x3c8388, LOAD@0x3c8394, STORE@0x3c839c, COPY@0x3c83a0, PTRADD@0x... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c8460 | CAST@0x3c8464, PTRADD@0x3c8470, COPY@0x3c8474 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x3c8488 | CAST@0x3c848c, PTRADD@0x3c8494 |
| plVar9 | (register, 0x40c0, 8) | 0x3c8368 | LOAD@0x3c8370, LOAD@0x3c83f8, PTRADD@0x3c847c |
| iVar8 | (register, 0x40b8, 4) | 0x3c8368 | INT_ADD@0x3c8478 |
| plVar6 | (unique, 0x10000160, 8) | 0x3c83e0 | COPY@0x3c83e0 |

### SSA Def-Use Graph

Nodes: 79 | Edges: 232

## Decompiler AST

Nodes: 532 | Edges: 531

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8300 | — |
| block_1 | BlockNode | B1 | 0x3c833c | — |
| block_2 | BlockNode | B2 | 0x3c8360 | — |
| block_3 | BlockNode | B3 | 0x3c8368 | — |
| block_4 | BlockNode | B4 | 0x3c8384 | — |
| block_5 | BlockNode | B5 | 0x3c83a4 | — |
| block_6 | BlockNode | B6 | 0x3c83b0 | — |
| block_7 | BlockNode | B7 | 0x3c83c8 | — |
| block_8 | BlockNode | B8 | 0x3c83e0 | — |
| block_9 | BlockNode | B9 | 0x3c83f8 | — |
| block_10 | BlockNode | B10 | 0x3c83fc | — |
| block_11 | BlockNode | B11 | 0x3c8404 | — |
| block_12 | BlockNode | B12 | 0x3c8408 | — |
| block_13 | BlockNode | B13 | 0x3c8430 | — |
| block_14 | BlockNode | B14 | 0x3c8448 | — |
| block_15 | BlockNode | B15 | 0x3c8488 | — |
| block_16 | BlockNode | B16 | 0x3c8460 | — |
| block_17 | BlockNode | B17 | 0x3c8478 | — |
| block_18 | BlockNode | B18 | 0x3c8498 | — |
| stmt_0 | StmtNode | assignment | 0x3c8300 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c8300 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c8300 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c8300 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c8324 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c8330 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c8330 | 6 |
| expr_13 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c8330 | 7 |
| expr_15 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c8330 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000120, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_18 | StmtNode | load | 0x3c8334 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c8334 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c8334 | 11 |
| expr_23 | ExprNode | (unique, 0x10000180, 8) (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c8338 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3c8338 | 13 |
| expr_27 | ExprNode | None (ram, 0x3c8498, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c8348 | 14 |
| expr_29 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3c8348 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c8348 | 16 |
| expr_33 | ExprNode | (unique, 0x10000188, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c8348 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000190, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c834c | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c8350 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3c8350 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c8350 | 21 |
| expr_43 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c8350 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c8350 | 23 |
| expr_47 | ExprNode | (unique, 0x10000198, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c8350 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3c8354 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c8354 | 26 |
| expr_53 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c8354 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c8354 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c8358 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3c8358 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c8358 | 31 |
| expr_63 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c835c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3c835c | 33 |
| expr_67 | ExprNode | None (ram, 0x3c8498, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3c8360 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c8360 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c8368 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c8368 | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c8368 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c8368 | 39 |
| expr_79 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c8368 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c836c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3c8370 | 42 |
| expr_85 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c8378 | 43 |
| expr_87 | ExprNode | (unique, 0x100001b8, 8) (register, 0x40d0, 8), (const, 0x70, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3c8378 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c0, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c8378 | 45 |
| expr_91 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c8378 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c837c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3c8380 | 48 |
| expr_97 | ExprNode | None (ram, 0x3c83fc, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x3c8384 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c8384 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c8384 | 51 |
| expr_103 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c8384 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x3c8384 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x3c8384 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c8384 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3c8388 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c8, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c8388 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c838c | 58 |
| expr_117 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3c838c | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c838c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3c8394 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c8398 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3c8398 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (register, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c8398 | 64 |
| expr_129 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x7a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c8398 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c8398 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3c839c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100001e0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c839c | 68 |
| expr_137 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x7c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c839c | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c839c | 70 |
| expr_141 | ExprNode | (unique, 0x100001e0, 8) (register, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c83a0 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x3c83a0 | 72 |
| expr_145 | ExprNode | None (ram, 0x3c83e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c83a0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000140, 8) (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c83a0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c83a4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e8, 8) (register, 0x40a8, 8), (const, 0x58, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3c83a4 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c83a4 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c83a8 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x22f00, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x3c83ac | 79 |
| expr_159 | ExprNode | None (ram, 0x3c83e0, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c83ac | 80 |
| expr_161 | ExprNode | (unique, 0x10000148, 8) (register, 0x4050, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3c83b0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001f0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c83b0 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c83b0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_168 | StmtNode | call | 0x3c83b4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32c580, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c83b4 | 85 |
| expr_171 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x93, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c83b4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000138, 8), (const, 0x93, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c83b4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000168, 8), (const, 0x93, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c83b4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x93, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c83b4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x93, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c83b4 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c83b4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000138, 8) (register, 0x4050, 8) | — | — |
| stmt_184 | StmtNode | call | 0x3c83c0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x331780, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x3c83c0 | 93 |
| expr_187 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x97, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c83c0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x97, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c83c0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x97, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c83c0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x97, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c83c0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x97, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c83c0 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c83c4 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x3c83c4 | 100 |
| expr_201 | ExprNode | None (ram, 0x3c83e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c83c4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000150, 8) (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c83c8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001f8, 8) (register, 0x40a8, 8), (const, 0x50, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3c83c8 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c83c8 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c83d4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000200, 8) (register, 0x40a8, 8), (const, 0x58, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3c83d4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c83d4 | 107 |
| expr_215 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xa0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c83d4 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c83d4 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000200, 8) | — | — |
| stmt_220 | StmtNode | call | 0x3c83d8 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_222 | StmtNode | assignment | 0x3c83d8 | 111 |
| expr_223 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xa3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c83d8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c83d8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c83d8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c83d8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c83d8 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c83dc | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3c83dc | 118 |
| expr_237 | ExprNode | None (ram, 0x3c8488, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c83dc | 119 |
| expr_239 | ExprNode | (unique, 0x10000158, 8) (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c83e0 | 120 |
| expr_241 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)... | — | — |
| stmt_242 | StmtNode | assignment | 0x3c83e0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000140, 8), (unique, 0x10000148, 8), (un... | — | — |
| stmt_244 | StmtNode | assignment | 0x3c83e0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000168, 8), (unique, 0x10000168, ... | — | — |
| stmt_246 | StmtNode | assignment | 0x3c83e0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x3c83e0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x3c83e0 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x3c83e0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000160, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3c83e4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8), (unique, 0x10000208, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c83e4 | 128 |
| expr_257 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xad, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c83e4 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c83e4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000208, 8) (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c83ec | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff70, 8), (register, 0x40d8, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3c83f0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000210, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c83f0 | 133 |
| expr_267 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xbe, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c83f0 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c83f0 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, ... | — | — |
| stmt_272 | StmtNode | assignment | 0x3c83f0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000210, 8) (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x3c83f4 | 137 |
| expr_275 | ExprNode | None (ram, 0x3c8384, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | load | 0x3c83f8 | 138 |
| expr_277 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c83fc | 139 |
| expr_279 | ExprNode | (unique, 0x10000218, 8) (register, 0x40d0, 8), (const, 0x80, 8) | — | — |
| stmt_280 | StmtNode | load | 0x3c83fc | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000220, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c83fc | 141 |
| expr_283 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c83fc | 142 |
| expr_285 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c83fc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x3c83fc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x3c83fc | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c83fc | 146 |
| expr_293 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000218, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c83fc | 147 |
| expr_295 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c8400 | 148 |
| expr_297 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x10000073, 8), (register, 0x40d0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x3c8404 | 149 |
| expr_299 | ExprNode | None (ram, 0x3c8478, 1), (unique, 0x1000007b, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c8404 | 150 |
| expr_301 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8), (unique, 0x10000178, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c8404 | 151 |
| expr_303 | ExprNode | (unique, 0x1000007c, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c8404 | 152 |
| expr_305 | ExprNode | (unique, 0x10000080, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xfffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3c8404 | 153 |
| expr_307 | ExprNode | (unique, 0x10000088, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3c8404 | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3c8408 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c8408 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x3c840c | 157 |
| expr_315 | ExprNode | (unique, 0x10000228, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c840c | 158 |
| expr_317 | ExprNode | (register, 0x4050, 8) (unique, 0x10000228, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c8410 | 159 |
| expr_319 | ExprNode | (unique, 0x10000230, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3c8410 | 160 |
| expr_321 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c8410 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000230, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3c8418 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c841c | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3c841c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (register, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c841c | 165 |
| expr_331 | ExprNode | (ram, 0x99b200, 4) (unique, 0x1000007c, 4), (const, 0xde, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c841c | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c841c | 167 |
| expr_335 | ExprNode | (unique, 0x10000238, 8) (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3c8420 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000240, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c8420 | 169 |
| expr_339 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xe0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c8420 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c8420 | 171 |
| expr_343 | ExprNode | (unique, 0x10000240, 8) (register, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c8424 | 172 |
| expr_345 | ExprNode | (unique, 0x10000248, 8) (register, 0x40a8, 8), (const, 0x58, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3c8424 | 173 |
| expr_347 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c8424 | 174 |
| expr_349 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000248, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c8428 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x22f00, 2) | — | — |
| stmt_352 | StmtNode | branch | 0x3c842c | 176 |
| expr_353 | ExprNode | None (ram, 0x3c8460, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | load | 0x3c8430 | 177 |
| expr_355 | ExprNode | (unique, 0x10000250, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c8430 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c8430 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (unique, 0x10000250, 8) | — | — |
| stmt_360 | StmtNode | call | 0x3c8434 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x32c580, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c8434 | 181 |
| expr_363 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xf5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c8434 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4050, 8), (const, 0xf5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c8434 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000073, 8), (const, 0xf5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c8434 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000080, 8), (const, 0xf5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c8434 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000088, 8), (const, 0xf5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c8434 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_374 | StmtNode | call | 0x3c8440 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (ram, 0x331780, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_376 | StmtNode | assignment | 0x3c8440 | 188 |
| expr_377 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0xf9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c8440 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c8440 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xf9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c8440 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c8440 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c8440 | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c8444 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x3c8444 | 195 |
| expr_391 | ExprNode | None (ram, 0x3c8460, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c8448 | 196 |
| expr_393 | ExprNode | (unique, 0x10000258, 8) (register, 0x40a8, 8), (const, 0x50, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3c8448 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c8448 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000258, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c8454 | 199 |
| expr_399 | ExprNode | (unique, 0x10000260, 8) (register, 0x40a8, 8), (const, 0x58, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3c8454 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c8454 | 201 |
| expr_403 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x102, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c8454 | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3c8454 | 203 |
| expr_407 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000260, 8) | — | — |
| stmt_408 | StmtNode | call | 0x3c8458 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_410 | StmtNode | assignment | 0x3c8458 | 205 |
| expr_411 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x105, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c8458 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x105, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3c8458 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x105, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c8458 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x105, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c8458 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x105, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c8458 | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x105, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c845c | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x3c845c | 212 |
| expr_425 | ExprNode | None (ram, 0x3c8488, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c8460 | 213 |
| expr_427 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3c8460 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4050, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x3c8460 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x10000073, 8), (stack, 0xfffffffffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x3c8460 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000080, 8), (stack, 0xfffffffffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x3c8460 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000088, 8), (stack, 0xfffffffffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x3c8460 | 218 |
| expr_437 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_438 | StmtNode | store | 0x3c8464 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8), (unique, 0x10000278, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c8464 | 220 |
| expr_441 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x10f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3c8464 | 221 |
| expr_443 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c8464 | 222 |
| expr_445 | ExprNode | (unique, 0x10000278, 8) (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_446 | StmtNode | store | 0x3c8470 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000280, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3c8470 | 224 |
| expr_449 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x120, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c8470 | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c8470 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, ... | — | — |
| stmt_454 | StmtNode | assignment | 0x3c8470 | 227 |
| expr_455 | ExprNode | (unique, 0x10000280, 8) (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c8474 | 228 |
| expr_457 | ExprNode | (unique, 0x10000178, 8) (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c8478 | 229 |
| expr_459 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3c847c | 230 |
| expr_461 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3c8480 | 231 |
| expr_463 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | branch | 0x3c8480 | 232 |
| expr_465 | ExprNode | None (ram, 0x3c8368, 1), (unique, 0x31300, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x3c8488 | 233 |
| expr_467 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3c8488 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x3c8488 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x3c8488 | 236 |
| expr_473 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_474 | StmtNode | store | 0x3c848c | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8), (unique, 0x10000268, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3c848c | 238 |
| expr_477 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x160, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3c848c | 239 |
| expr_479 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x160, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8300 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x3c8300 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x3c8300 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x3c8300 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x3c8324 | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 5 | 0x3c8330 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c8330 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c8330 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3c8330 | (unique, 0x24100, 8) = ptradd((unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000120, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3c8334 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 10 | 0x3c8334 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 11 | 0x3c8334 | (unique, 0x10000180, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000180, 8) | (unique, 0xc200, 8) | inferred |
| 12 | 0x3c8338 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c8338 | if ((unique, 0x31600, 1)) goto (ram, 0x3c8498, 1) |  | (ram, 0x3c8498, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3c8348 | (unique, 0x10000190, 8) = (unique, 0x10000188, 8) + (const, 0x10, 8) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x10, 8) | exact |
| 15 | 0x3c8348 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x3c8348 | (unique, 0x10000188, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000188, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x3c8348 | (unique, 0xbe00, 8) = cast((unique, 0x10000190, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000190, 8) | inferred |
| 18 | 0x3c834c | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 19 | 0x3c8350 | (unique, 0x100001a0, 8) = (unique, 0x10000198, 8) + (const, 0x10, 8) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x10, 8) | exact |
| 20 | 0x3c8350 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 21 | 0x3c8350 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x4a, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x4a, 4) | inferred |
| 22 | 0x3c8350 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 23 | 0x3c8350 | (unique, 0x10000198, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000198, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x3c8350 | (unique, 0xbe00, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a0, 8) | inferred |
| 25 | 0x3c8354 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 26 | 0x3c8354 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x4d, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x4d, 4) | inferred |
| 27 | 0x3c8354 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 28 | 0x3c8354 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 29 | 0x3c8358 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3c8358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 31 | 0x3c8358 | (unique, 0x100001a8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001a8, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x3c835c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3c835c | if ((unique, 0x31500, 1)) goto (ram, 0x3c8498, 1) |  | (ram, 0x3c8498, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x3c8360 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 35 | 0x3c8360 | (unique, 0x100001b0, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001b0, 8) | (unique, 0x24100, 8) | inferred |
| 36 | 0x3c8368 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x3c8368 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x3c8368 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 39 | 0x3c8368 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (unique, 0x1000007c, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (unique, 0x1000007c, 4) | inferred |
| 40 | 0x3c8368 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 41 | 0x3c836c | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x3c8370 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 43 | 0x3c8378 | (unique, 0x100001b8, 8) = (register, 0x40d0, 8) + (const, 0x70, 8) | (unique, 0x100001b8, 8) | (register, 0x40d0, 8), (const, 0x70, 8) | exact |
| 44 | 0x3c8378 | (unique, 0x100001c0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c0, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 45 | 0x3c8378 | (register, 0x40d8, 8) = cast((unique, 0x100001b8, 8)) | (register, 0x40d8, 8) | (unique, 0x100001b8, 8) | inferred |
| 46 | 0x3c8378 | (register, 0x4040, 8) = cast((unique, 0x100001c0, 8)) | (register, 0x4040, 8) | (unique, 0x100001c0, 8) | inferred |
| 47 | 0x3c837c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40d8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40d8, 8) | inferred |
| 48 | 0x3c8380 | if ((register, 0x108, 1)) goto (ram, 0x3c83fc, 1) |  | (ram, 0x3c83fc, 1), (register, 0x108, 1) | inferred |
| 49 | 0x3c8384 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3c8384 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 51 | 0x3c8384 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 52 | 0x3c8384 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 53 | 0x3c8384 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 54 | 0x3c8384 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 55 | 0x3c8384 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3c8388 | (unique, 0x100001c8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c8, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 57 | 0x3c8388 | (register, 0x4050, 8) = cast((unique, 0x100001c8, 8)) | (register, 0x4050, 8) | (unique, 0x100001c8, 8) | inferred |
| 58 | 0x3c838c | (unique, 0x100001d0, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x100001d0, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 59 | 0x3c838c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3c838c | (unique, 0xc200, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8) | inferred |
| 61 | 0x3c8394 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 62 | 0x3c8398 | (unique, 0xc200, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 63 | 0x3c8398 | *((unique, 0x100001d8, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (register, 0x8, 8) | exact |
| 64 | 0x3c8398 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x7a, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x7a, 4) | inferred |
| 65 | 0x3c8398 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 66 | 0x3c8398 | (unique, 0x100001d8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d8, 8) | (unique, 0xc200, 8) | inferred |
| 67 | 0x3c839c | *((register, 0x4040, 8)) = (unique, 0x100001e0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100001e0, 8) | exact |
| 68 | 0x3c839c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x7c, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x7c, 4) | inferred |
| 69 | 0x3c839c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 70 | 0x3c839c | (unique, 0x100001e0, 8) = cast((register, 0x8, 8)) | (unique, 0x100001e0, 8) | (register, 0x8, 8) | inferred |
| 71 | 0x3c83a0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3c83a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c83e0, 1) |  | (ram, 0x3c83e0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x3c83a0 | (unique, 0x10000140, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000140, 8) | (register, 0x4050, 8) | inferred |
| 74 | 0x3c83a0 | (unique, 0x10000168, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8) | inferred |
| 75 | 0x3c83a4 | (unique, 0x100001e8, 8) = (register, 0x40a8, 8) + (const, 0x58, 8) | (unique, 0x100001e8, 8) | (register, 0x40a8, 8), (const, 0x58, 8) | exact |
| 76 | 0x3c83a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x3c83a4 | (unique, 0xbe00, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e8, 8) | inferred |
| 78 | 0x3c83a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x22f00, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x22f00, 2) | inferred |
| 79 | 0x3c83ac | if ((register, 0x108, 1)) goto (ram, 0x3c83e0, 1) |  | (ram, 0x3c83e0, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3c83ac | (unique, 0x10000148, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000148, 8) | (register, 0x4050, 8) | inferred |
| 81 | 0x3c83b0 | (unique, 0x100001f0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x3c83b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3c83b0 | (register, 0x4000, 8) = cast((unique, 0x100001f0, 8)) | (register, 0x4000, 8) | (unique, 0x100001f0, 8) | inferred |
| 84 | 0x3c83b4 | (register, 0x4000, 8) = (ram, 0x32c580, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32c580, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x3c83b4 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x93, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x93, 4) | inferred |
| 86 | 0x3c83b4 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000138, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000138, 8), (const, 0x93, 4) | inferred |
| 87 | 0x3c83b4 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000168, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000168, 8), (const, 0x93, 4) | inferred |
| 88 | 0x3c83b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x93, 4) | inferred |
| 89 | 0x3c83b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x93, 4) | inferred |
| 90 | 0x3c83b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 91 | 0x3c83b4 | (unique, 0x10000138, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000138, 8) | (register, 0x4050, 8) | inferred |
| 92 | 0x3c83c0 | (register, 0x4000, 4) = (ram, 0x331780, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331780, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x3c83c0 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x97, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x97, 4) | inferred |
| 94 | 0x3c83c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x97, 4) | inferred |
| 95 | 0x3c83c0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x97, 4) | inferred |
| 96 | 0x3c83c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x97, 4) | inferred |
| 97 | 0x3c83c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x97, 4) | inferred |
| 98 | 0x3c83c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 99 | 0x3c83c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x3c83c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c83e0, 1) |  | (ram, 0x3c83e0, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x3c83c4 | (unique, 0x10000150, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000150, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 102 | 0x3c83c8 | (unique, 0x100001f8, 8) = (register, 0x40a8, 8) + (const, 0x50, 8) | (unique, 0x100001f8, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | exact |
| 103 | 0x3c83c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3c83c8 | (unique, 0xc200, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8) | inferred |
| 105 | 0x3c83d4 | (unique, 0x10000200, 8) = (register, 0x40a8, 8) + (const, 0x58, 8) | (unique, 0x10000200, 8) | (register, 0x40a8, 8), (const, 0x58, 8) | exact |
| 106 | 0x3c83d4 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 107 | 0x3c83d4 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xa0, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xa0, 4) | inferred |
| 108 | 0x3c83d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 109 | 0x3c83d4 | (unique, 0xbe00, 8) = cast((unique, 0x10000200, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000200, 8) | inferred |
| 110 | 0x3c83d8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 111 | 0x3c83d8 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xa3, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xa3, 4) | inferred |
| 112 | 0x3c83d8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa3, 4) | inferred |
| 113 | 0x3c83d8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa3, 4) | inferred |
| 114 | 0x3c83d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa3, 4) | inferred |
| 115 | 0x3c83d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa3, 4) | inferred |
| 116 | 0x3c83d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa3, 4) | inferred |
| 117 | 0x3c83dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3c83dc | if ((unique, 0x31600, 1)) goto (ram, 0x3c8488, 1) |  | (ram, 0x3c8488, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x3c83dc | (unique, 0x10000158, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000158, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 120 | 0x3c83e0 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0... | inferred |
| 121 | 0x3c83e0 | (unique, 0x10000160, 8) = phi((unique, 0x10000140, 8), (unique, 0x10000148, 8), (unique, 0x10000150, 8), (unique, 0x10000158, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000140, 8), (unique, 0x10000148, 8), (unique, 0x100001... | inferred |
| 122 | 0x3c83e0 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x10000168, 8), (unique, 0x10000168, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000168, 8), (unique, 0x10000168, 8), (stack, 0xfffffff... | inferred |
| 123 | 0x3c83e0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 124 | 0x3c83e0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 125 | 0x3c83e0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 126 | 0x3c83e0 | (stack, 0xffffffffffffff70, 8) = copy((unique, 0x10000160, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000160, 8) | inferred |
| 127 | 0x3c83e4 | *((stack, 0xffffffffffffff78, 8)) = (unique, 0x10000208, 8) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8), (unique, 0x10000... | exact |
| 128 | 0x3c83e4 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xad, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xad, 4) | inferred |
| 129 | 0x3c83e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 130 | 0x3c83e4 | (unique, 0x10000208, 8) = cast((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000208, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 131 | 0x3c83ec | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff70, 8), (register, 0x40d8, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff70, 8), (register, 0x40d8, 8) | inferred |
| 132 | 0x3c83f0 | *((unique, 0xc200, 8)) = (unique, 0x10000210, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000210, 8) | exact |
| 133 | 0x3c83f0 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xbe, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xbe, 4) | inferred |
| 134 | 0x3c83f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 135 | 0x3c83f0 | (unique, 0xc200, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3c83f0 | (unique, 0x10000210, 8) = cast((stack, 0xffffffffffffff78, 8)) | (unique, 0x10000210, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 137 | 0x3c83f4 | if ((register, 0x108, 1)) goto (ram, 0x3c8384, 1) |  | (ram, 0x3c8384, 1), (register, 0x108, 1) | inferred |
| 138 | 0x3c83f8 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 139 | 0x3c83fc | (unique, 0x10000218, 8) = (register, 0x40d0, 8) + (const, 0x80, 8) | (unique, 0x10000218, 8) | (register, 0x40d0, 8), (const, 0x80, 8) | exact |
| 140 | 0x3c83fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 141 | 0x3c83fc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 142 | 0x3c83fc | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 143 | 0x3c83fc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 144 | 0x3c83fc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 145 | 0x3c83fc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 146 | 0x3c83fc | (register, 0x40d0, 8) = cast((unique, 0x10000218, 8)) | (register, 0x40d0, 8) | (unique, 0x10000218, 8) | inferred |
| 147 | 0x3c83fc | (unique, 0x10000220, 8) = cast((unique, 0x10000218, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8) | inferred |
| 148 | 0x3c8400 | (unique, 0x1000007b, 1) = int_notequal((unique, 0x10000073, 8), (register, 0x40d0, 8)) | (unique, 0x1000007b, 1) | (unique, 0x10000073, 8), (register, 0x40d0, 8) | inferred |
| 149 | 0x3c8404 | if ((unique, 0x1000007b, 1)) goto (ram, 0x3c8478, 1) |  | (ram, 0x3c8478, 1), (unique, 0x1000007b, 1) | inferred |
| 150 | 0x3c8404 | (unique, 0x10000073, 8) = phi((register, 0x4040, 8), (unique, 0x10000178, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8), (unique, 0x10000178, 8) | inferred |
| 151 | 0x3c8404 | (unique, 0x1000007c, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (unique, 0x1000007c, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 152 | 0x3c8404 | (unique, 0x10000080, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x10000080, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 153 | 0x3c8404 | (unique, 0x10000088, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000088, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 154 | 0x3c8404 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 155 | 0x3c8408 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x3c8408 | (unique, 0xc200, 8) = ptradd((unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3c840c | (unique, 0x10000228, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000228, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 158 | 0x3c840c | (register, 0x4050, 8) = cast((unique, 0x10000228, 8)) | (register, 0x4050, 8) | (unique, 0x10000228, 8) | inferred |
| 159 | 0x3c8410 | (unique, 0x10000230, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x10000230, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 160 | 0x3c8410 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x3c8410 | (unique, 0xc200, 8) = cast((unique, 0x10000230, 8)) | (unique, 0xc200, 8) | (unique, 0x10000230, 8) | inferred |
| 162 | 0x3c8418 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 163 | 0x3c841c | (unique, 0xc200, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 164 | 0x3c841c | *((unique, 0x10000238, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (register, 0x8, 8) | exact |
| 165 | 0x3c841c | (ram, 0x99b200, 4) = indirect((unique, 0x1000007c, 4), (const, 0xde, 4)) | (ram, 0x99b200, 4) | (unique, 0x1000007c, 4), (const, 0xde, 4) | inferred |
| 166 | 0x3c841c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 167 | 0x3c841c | (unique, 0x10000238, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000238, 8) | (unique, 0xc200, 8) | inferred |
| 168 | 0x3c8420 | *((unique, 0x10000073, 8)) = (unique, 0x10000240, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000240, 8) | exact |
| 169 | 0x3c8420 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xe0, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xe0, 4) | inferred |
| 170 | 0x3c8420 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 171 | 0x3c8420 | (unique, 0x10000240, 8) = cast((register, 0x8, 8)) | (unique, 0x10000240, 8) | (register, 0x8, 8) | inferred |
| 172 | 0x3c8424 | (unique, 0x10000248, 8) = (register, 0x40a8, 8) + (const, 0x58, 8) | (unique, 0x10000248, 8) | (register, 0x40a8, 8), (const, 0x58, 8) | exact |
| 173 | 0x3c8424 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 174 | 0x3c8424 | (unique, 0xbe00, 8) = cast((unique, 0x10000248, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000248, 8) | inferred |
| 175 | 0x3c8428 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x22f00, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x22f00, 2) | inferred |
| 176 | 0x3c842c | if ((register, 0x108, 1)) goto (ram, 0x3c8460, 1) |  | (ram, 0x3c8460, 1), (register, 0x108, 1) | inferred |
| 177 | 0x3c8430 | (unique, 0x10000250, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000250, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x3c8430 | (unique, 0xc200, 8) = ptradd((unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 179 | 0x3c8430 | (register, 0x4000, 8) = cast((unique, 0x10000250, 8)) | (register, 0x4000, 8) | (unique, 0x10000250, 8) | inferred |
| 180 | 0x3c8434 | (register, 0x4000, 8) = (ram, 0x32c580, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32c580, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x3c8434 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xf5, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xf5, 4) | inferred |
| 182 | 0x3c8434 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4050, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4050, 8), (const, 0xf5, 4) | inferred |
| 183 | 0x3c8434 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000073, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000073, 8), (const, 0xf5, 4) | inferred |
| 184 | 0x3c8434 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10000080, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000080, 8), (const, 0xf5, 4) | inferred |
| 185 | 0x3c8434 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000088, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000088, 8), (const, 0xf5, 4) | inferred |
| 186 | 0x3c8434 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 187 | 0x3c8440 | (register, 0x4000, 4) = (ram, 0x331780, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331780, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x3c8440 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0xf9, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0xf9, 4) | inferred |
| 189 | 0x3c8440 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf9, 4) | inferred |
| 190 | 0x3c8440 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf9, 4) | inferred |
| 191 | 0x3c8440 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf9, 4) | inferred |
| 192 | 0x3c8440 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | inferred |
| 193 | 0x3c8440 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 194 | 0x3c8444 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x3c8444 | if ((unique, 0x31500, 1)) goto (ram, 0x3c8460, 1) |  | (ram, 0x3c8460, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x3c8448 | (unique, 0x10000258, 8) = (register, 0x40a8, 8) + (const, 0x50, 8) | (unique, 0x10000258, 8) | (register, 0x40a8, 8), (const, 0x50, 8) | exact |
| 197 | 0x3c8448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x3c8448 | (unique, 0xc200, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xc200, 8) | (unique, 0x10000258, 8) | inferred |
| 199 | 0x3c8454 | (unique, 0x10000260, 8) = (register, 0x40a8, 8) + (const, 0x58, 8) | (unique, 0x10000260, 8) | (register, 0x40a8, 8), (const, 0x58, 8) | exact |
| 200 | 0x3c8454 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 201 | 0x3c8454 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x102, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x102, 4) | inferred |
| 202 | 0x3c8454 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 203 | 0x3c8454 | (unique, 0xbe00, 8) = cast((unique, 0x10000260, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000260, 8) | inferred |
| 204 | 0x3c8458 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 205 | 0x3c8458 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x105, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x105, 4) | inferred |
| 206 | 0x3c8458 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x105, 4) | inferred |
| 207 | 0x3c8458 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x105, 4) | inferred |
| 208 | 0x3c8458 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x105, 4) | inferred |
| 209 | 0x3c8458 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x105, 4) | inferred |
| 210 | 0x3c8458 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x105, 4) | inferred |
| 211 | 0x3c845c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x3c845c | if ((unique, 0x31600, 1)) goto (ram, 0x3c8488, 1) |  | (ram, 0x3c8488, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x3c8460 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 214 | 0x3c8460 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xff... | inferred |
| 215 | 0x3c8460 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x10000073, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000073, 8), (stack, 0xffffffffffffff78, 8), (stack, 0x... | inferred |
| 216 | 0x3c8460 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x10000080, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000080, 8), (stack, 0xffffffffffffff80, 8), (stack, 0x... | inferred |
| 217 | 0x3c8460 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000088, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000088, 8), (stack, 0xffffffffffffff98, 8), (stack, 0x... | inferred |
| 218 | 0x3c8460 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 219 | 0x3c8464 | *((stack, 0xffffffffffffff78, 8)) = (unique, 0x10000278, 8) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8), (unique, 0x10000... | exact |
| 220 | 0x3c8464 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x10f, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x10f, 4) | inferred |
| 221 | 0x3c8464 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10f, 4) | inferred |
| 222 | 0x3c8464 | (unique, 0x10000278, 8) = cast((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000278, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 223 | 0x3c8470 | *((unique, 0xc200, 8)) = (unique, 0x10000280, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000280, 8) | exact |
| 224 | 0x3c8470 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x120, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x120, 4) | inferred |
| 225 | 0x3c8470 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 226 | 0x3c8470 | (unique, 0xc200, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 227 | 0x3c8470 | (unique, 0x10000280, 8) = cast((stack, 0xffffffffffffff78, 8)) | (unique, 0x10000280, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 228 | 0x3c8474 | (unique, 0x10000178, 8) = copy((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000178, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 229 | 0x3c8478 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 230 | 0x3c847c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 231 | 0x3c8480 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 232 | 0x3c8480 | if ((unique, 0x31300, 1)) goto (ram, 0x3c8368, 1) |  | (ram, 0x3c8368, 1), (unique, 0x31300, 1) | inferred |
| 233 | 0x3c8488 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 234 | 0x3c8488 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 235 | 0x3c8488 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 236 | 0x3c8488 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 237 | 0x3c848c | *((stack, 0xffffffffffffff78, 8)) = (unique, 0x10000268, 8) |  | (const, 0x1b1, 4), (stack, 0xffffffffffffff78, 8), (unique, 0x10000... | exact |
| 238 | 0x3c848c | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x160, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x160, 4) | inferred |
| 239 | 0x3c848c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x160, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x160, 4) | inferred |
| 240 | 0x3c848c | (unique, 0x10000268, 8) = cast((stack, 0xffffffffffffff70, 8)) | (unique, 0x10000268, 8) | (stack, 0xffffffffffffff70, 8) | inferred |
| 241 | 0x3c8494 | *((unique, 0xc200, 8)) = (unique, 0x10000270, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000270, 8) | exact |
| 242 | 0x3c8494 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x168, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x168, 4) | inferred |
| 243 | 0x3c8494 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x168, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x168, 4) | inferred |
| 244 | 0x3c8494 | (unique, 0xc200, 8) = ptradd((stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 245 | 0x3c8494 | (unique, 0x10000270, 8) = cast((stack, 0xffffffffffffff78, 8)) | (unique, 0x10000270, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 246 | 0x3c8498 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 247 | 0x3c8498 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4), (unique, 0x1000007c, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4), (unique, 0x1000007c, 4) | inferred |
| 248 | 0x3c8498 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 249 | 0x3c8498 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x3c84b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 251 | 0x3c84b8 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 252 | 0x3c84b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 253 | 0x3c84b8 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 254 | 0x3c84b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 255 | 0x3c84b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8300\n0x3c8338"]
    BB1["Block 1\n0x3c833c\n0x3c835c"]
    BB2["Block 2\n0x3c8360\n0x3c8364"]
    BB3["Block 3\n0x3c8368\n0x3c8380"]
    BB4["Block 4\n0x3c8384\n0x3c83a0"]
    BB5["Block 5\n0x3c83a4\n0x3c83ac"]
    BB6["Block 6\n0x3c83b0\n0x3c83c4"]
    BB7["Block 7\n0x3c83c8\n0x3c83dc"]
    BB8["Block 8\n0x3c83e0\n0x3c83f4"]
    BB9["Block 9\n0x3c83f8\n0x3c83f8"]
    BB10["Block 10\n0x3c83fc\n0x3c8404"]
    BB11["Block 11\n0x3c8404\n0x3c8404"]
    BB12["Block 12\n0x3c8408\n0x3c842c"]
    BB13["Block 13\n0x3c8430\n0x3c8444"]
    BB14["Block 14\n0x3c8448\n0x3c845c"]
    BB15["Block 15\n0x3c8488\n0x3c84b8"]
    BB16["Block 16\n0x3c8460\n0x3c8474"]
    BB17["Block 17\n0x3c8478\n0x3c8480"]
    BB18["Block 18\n0x3c8498\n0x3c84b8"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB11
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8300 | 0x3c8338 | 0 | 2 |
| 1 | 0x3c833c | 0x3c835c | 1 | 2 |
| 2 | 0x3c8360 | 0x3c8364 | 1 | 1 |
| 3 | 0x3c8368 | 0x3c8380 | 2 | 2 |
| 4 | 0x3c8384 | 0x3c83a0 | 2 | 2 |
| 5 | 0x3c83a4 | 0x3c83ac | 1 | 2 |
| 6 | 0x3c83b0 | 0x3c83c4 | 1 | 2 |
| 7 | 0x3c83c8 | 0x3c83dc | 1 | 2 |
| 8 | 0x3c83e0 | 0x3c83f4 | 4 | 2 |
| 9 | 0x3c83f8 | 0x3c83f8 | 1 | 1 |
| 10 | 0x3c83fc | 0x3c8404 | 2 | 1 |
| 11 | 0x3c8404 | 0x3c8404 | 2 | 2 |
| 12 | 0x3c8408 | 0x3c842c | 1 | 2 |
| 13 | 0x3c8430 | 0x3c8444 | 1 | 2 |
| 14 | 0x3c8448 | 0x3c845c | 1 | 2 |
| 15 | 0x3c8488 | 0x3c84b8 | 2 | 0 |
| 16 | 0x3c8460 | 0x3c8474 | 3 | 1 |
| 17 | 0x3c8478 | 0x3c8480 | 1 | 2 |
| 18 | 0x3c8498 | 0x3c84b8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8300\n0x3c833b"]
    BB1["Block 1\n0x3c833c\n0x3c835f"]
    BB2["Block 2\n0x3c8360\n0x3c8367"]
    BB3["Block 3\n0x3c8368\n0x3c8383"]
    BB4["Block 4\n0x3c8384\n0x3c83a3"]
    BB5["Block 5\n0x3c83a4\n0x3c83af"]
    BB6["Block 6\n0x3c83b0\n0x3c83c7"]
    BB7["Block 7\n0x3c83c8\n0x3c83df"]
    BB8["Block 8\n0x3c83e0\n0x3c83f7"]
    BB9["Block 9\n0x3c83f8\n0x3c83fb"]
    BB10["Block 10\n0x3c83fc\n0x3c8407"]
    BB11["Block 11\n0x3c8408\n0x3c842f"]
    BB12["Block 12\n0x3c8430\n0x3c8447"]
    BB13["Block 13\n0x3c8448\n0x3c845f"]
    BB14["Block 14\n0x3c8460\n0x3c8477"]
    BB15["Block 15\n0x3c8478\n0x3c8483"]
    BB16["Block 16\n0x3c8484\n0x3c8487"]
    BB17["Block 17\n0x3c8488\n0x3c8497"]
    BB18["Block 18\n0x3c8498\n0x3c84bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8300 | 0x3c833b | 15 |
| 1 | 0x3c833c | 0x3c835f | 9 |
| 2 | 0x3c8360 | 0x3c8367 | 2 |
| 3 | 0x3c8368 | 0x3c8383 | 7 |
| 4 | 0x3c8384 | 0x3c83a3 | 8 |
| 5 | 0x3c83a4 | 0x3c83af | 3 |
| 6 | 0x3c83b0 | 0x3c83c7 | 6 |
| 7 | 0x3c83c8 | 0x3c83df | 6 |
| 8 | 0x3c83e0 | 0x3c83f7 | 6 |
| 9 | 0x3c83f8 | 0x3c83fb | 1 |
| 10 | 0x3c83fc | 0x3c8407 | 3 |
| 11 | 0x3c8408 | 0x3c842f | 10 |
| 12 | 0x3c8430 | 0x3c8447 | 6 |
| 13 | 0x3c8448 | 0x3c845f | 6 |
| 14 | 0x3c8460 | 0x3c8477 | 6 |
| 15 | 0x3c8478 | 0x3c8483 | 3 |
| 16 | 0x3c8484 | 0x3c8487 | 1 |
| 17 | 0x3c8488 | 0x3c8497 | 4 |
| 18 | 0x3c8498 | 0x3c84bb | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 3 | 15 |
| 12 | 16 |
| 11 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c580, 8) |
| call_arg | callee: (ram, 0x331780, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff78, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| call_arg | callee: (ram, 0x32c580, 8) |
| call_arg | callee: (ram, 0x331780, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (stack, 0xffffffffffffff78, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (stack, 0xffffffffffffff78, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraForAllClumpsInFrustum["RwCameraForAllClumpsInFrustum"]
    RpAtomicGetWorldBoundingSphere_callee["RpAtomicGetWorldBoundingSphere"]
    RwCameraForAllClumpsInFrustum -->|"call"| RpAtomicGetWorldBoundingSphere_callee
    RwCameraFrustumTestSphere_callee["RwCameraFrustumTestSphere"]
    RwCameraForAllClumpsInFrustum -->|"call"| RwCameraFrustumTestSphere_callee
    None_callee[""]
    RwCameraForAllClumpsInFrustum --->|"indirect"| None_callee
    RpAtomicGetWorldBoundingSphere_callee["RpAtomicGetWorldBoundingSphere"]
    RwCameraForAllClumpsInFrustum -->|"call"| RpAtomicGetWorldBoundingSphere_callee
    RwCameraFrustumTestSphere_callee["RwCameraFrustumTestSphere"]
    RwCameraForAllClumpsInFrustum -->|"call"| RwCameraFrustumTestSphere_callee
    None_callee[""]
    RwCameraForAllClumpsInFrustum --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x32c580` | `0x3c83b4` | No | Yes | RpAtomicGetWorldBoundingSphere |
| `RwCameraFrustumTestSphere` | `—` | `0x331780` | `0x3c83c0` | No | Yes | RwCameraFrustumTestSphere |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c83d8` | Yes | No |  |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x32c580` | `0x3c8434` | No | Yes | RpAtomicGetWorldBoundingSphere |
| `RwCameraFrustumTestSphere` | `—` | `0x331780` | `0x3c8440` | No | Yes | RwCameraFrustumTestSphere |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c8458` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b5a0` | — | — | INDIRECTION | No | Yes |
| `0x89a0b8` | — | — | DATA | No | Yes |
