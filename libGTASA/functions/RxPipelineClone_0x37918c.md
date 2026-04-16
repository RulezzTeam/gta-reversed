# Function: `RxPipelineClone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37918c` |
| **Signature** | `RxPipeline * RxPipelineClone(RxPipeline * pipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x37918c` .. `0x37940f` |

## Function Metadata

**Comment:**

p2define.cpp:2178
DWARF DIE: 1089f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37918c
 * Signature: RxPipeline * RxPipelineClone(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxPipelineLock @ 0x378f50 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x37871c | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: uint | uint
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
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* p2define.cpp:2178
   DWARF DIE: 1089f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * RxPipelineClone(RxPipeline *pipeline)

{
  uint uVar1;
  uint uVar2;
  RxPipeline *pipeline_00;
  RxPipeline *pRVar3;
  undefined8 uVar4;
  void *pvVar5;
  RwUInt32 RVar6;
  RxPipelineNode *pRVar7;
  RxPipelineNode *pRVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  RwError local_68;
  
  if ((pipeline != (RxPipeline *)0x0) && (pipeline->locked == 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxPipeline * clonePipe@[???]
                       Unresolved local var: RxPipeline * result@[???] */
    pipeline_00 = RxPipelineCreate();
    if (pipeline_00 == (RxPipeline *)0x0) {
      return (RxPipeline *)0x0;
    }
    pipeline_00->pluginId = pipeline->pluginId;
    pipeline_00->pluginData = pipeline->pluginData;
    if (pipeline->numNodes == 0) {
      return pipeline_00;
    }
    pRVar3 = RxPipelineLock(pipeline_00);
    if (pRVar3 != (RxPipeline *)0x0) {
                    /* Begin: inline RwBool LockPipelineExpandData(RxPipeline * dstPipe, RxPipeline
                       * srcPipe)
                       Unresolved local var: RwInt32 i@[???] */
      if (pipeline_00 != pipeline) {
        RVar6 = pipeline->numNodes;
        iVar12 = RVar6 - 1;
        if (-1 < iVar12) {
          lVar11 = (long)iVar12 * 0x50 + 0x48;
          do {
            memcpy((void *)((long)pipeline_00->nodes + lVar11 + -0x48),
                   (void *)((long)pipeline->nodes + lVar11 + -0x48),0x50);
            *(undefined8 *)((long)pipeline_00->nodes + lVar11 + -0x30) = 0;
            *(undefined8 *)((long)pipeline_00->nodes + lVar11 + -0x28) = 0;
            *(undefined8 *)((long)pipeline_00->nodes + lVar11 + -0x20) = 0;
            *(undefined8 *)((long)pipeline_00->nodes + lVar11 + -0x18) = 0;
            if (*(int *)((long)&pipeline_00->nodes->nodeDef + lVar11) != 0) {
              uVar4 = (**(code **)((long)RwEngineInstance + 0x248))();
              *(undefined8 *)((long)pipeline_00->nodes + lVar11 + -8) = uVar4;
              pRVar7 = pipeline_00->nodes;
              pvVar5 = *(void **)((long)pRVar7 + lVar11 + -8);
              if (pvVar5 == (void *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
                local_68.pluginID = 0;
                local_68.errorCode =
                     _rwerror(-0x7fffffed,(ulong)*(uint *)((long)&pRVar7->nodeDef + lVar11));
                RwErrorSet(&local_68);
                goto LAB_00379404;
              }
              memcpy(pvVar5,*(void **)((long)pipeline->nodes + lVar11 + -8),
                     (ulong)*(uint *)((long)&pRVar7->nodeDef + lVar11));
            }
            iVar12 = iVar12 + -1;
            lVar11 = lVar11 + -0x50;
          } while (-1 < iVar12);
          RVar6 = pipeline->numNodes;
        }
        pipeline_00->numNodes = RVar6;
      }
      RVar6 = pipeline->numNodes;
      pRVar7 = pipeline_00->nodes;
      uVar1 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
      uVar2 = uVar1;
      if (-1 < (int)(RVar6 - 1)) {
        iVar12 = RVar6 * 0x20;
        lVar11 = (long)(int)(RVar6 - 1) * 0x50 + 0x10;
        iVar13 = RVar6 - 2;
        pRVar8 = pRVar7;
        while( true ) {
          iVar12 = iVar12 + -0x20;
          *(long *)((long)&pRVar8->nodeDef + lVar11) =
               (long)&pRVar7[uVar1].nodeDef + (long)iVar12 * 4;
          pvVar5 = *(void **)((long)&pipeline->nodes->nodeDef + lVar11);
          if (pvVar5 != (void *)0x0) {
            memcpy(*(void **)((long)&pipeline_00->nodes->nodeDef + lVar11),pvVar5,0x80);
          }
          if (iVar13 < 0) break;
          pRVar8 = pipeline_00->nodes;
          lVar11 = lVar11 + -0x50;
          iVar13 = iVar13 + -1;
        }
        RVar6 = pipeline->numNodes;
        uVar2 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
      }
      if (RVar6 != 0) {
        uVar9 = 0;
        puVar10 = (undefined8 *)((long)&pRVar7[uVar1].nodeDef + (ulong)(uVar2 << 5) * 4);
        lVar11 = 0x38;
        do {
          *puVar10 = 0;
          puVar10[1] = 0;
          uVar9 = uVar9 + 1;
          *(undefined8 **)((long)&pipeline_00->nodes->nodeDef + lVar11) = puVar10;
          lVar11 = lVar11 + 0x50;
          puVar10 = puVar10 + 2;
        } while (uVar9 < pipeline->numNodes);
      }
      pRVar3 = RxLockedPipeUnlock(pipeline_00);
      if (pRVar3 != (RxPipeline *)0x0) {
        return pipeline_00;
      }
    }
LAB_00379404:
    _rxPipelineDestroy(pipeline_00);
  }
  return (RxPipeline *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3791b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3791b0` | **CBRANCH** | `` | `(ram, 0x3791bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3791b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 3 | `0x3791b4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3791b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3791b8` | **CBRANCH** | `` | `(ram, 0x3791e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3791bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3791bc` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3791c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x3791c0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 10 | `0x3791c0` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 11 | `0x3791c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x3791c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x3791c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3791e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x3791e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 16 | `0x3791e0` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 17 | `0x3791e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 18 | `0x3791e0` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 19 | `0x3791e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x3791e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 21 | `0x3791e0` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 22 | `0x3791e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x3791e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 24 | `0x3791e0` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 25 | `0x3791e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x3791e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 27 | `0x3791e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3791e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3791e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3791e4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3791ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x3791ec` | **CBRANCH** | `` | `(ram, 0x3791c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3791f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x3791f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3791f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x3791f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3791f4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3791f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3791f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3791f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3791fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x3791fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3791fc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3791fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x379200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x379200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x379204` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x379204` | **CBRANCH** | `` | `(ram, 0x3791c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x37920c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x378f50, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x37920c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37920c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x37920c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x37920c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x379210` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x379210` | **CBRANCH** | `` | `(ram, 0x379404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x379214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 57 | `0x379218` | **CBRANCH** | `` | `(ram, 0x3792e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x37921c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x37921c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x379220` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 61 | `0x379224` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 62 | `0x379224` | **CBRANCH** | `` | `(ram, 0x3792e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x379234` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x379234` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x70200, 8), (const, 0x50, 8)` | Integer multiplication |
| 65 | `0x379238` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 66 | `0x37923c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x37923c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x37923c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x37923c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x37923c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x37923c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x37923c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x37923c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x379240` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x379240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x379250` | **INT_ADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (unique, 0x1000010a, 8)` | Integer addition |
| 77 | `0x379250` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 78 | `0x379250` | **CAST** | `(unique, 0x100002e4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 79 | `0x379250` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 80 | `0x379254` | **INT_ADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (unique, 0x10000112, 8)` | Integer addition |
| 81 | `0x379254` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 82 | `0x379254` | **CAST** | `(unique, 0x100002f4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 83 | `0x379254` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 84 | `0x379258` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 85 | `0x379258` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x379258` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x379258` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x379258` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x37925c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x37925c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x379264` | **INT_ADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (unique, 0x10000122, 8)` | Integer addition |
| 92 | `0x379264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x379264` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x379264` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x379264` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 96 | `0x379264` | **CAST** | `(unique, 0x10000304, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 97 | `0x379264` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 98 | `0x379268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x379268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x379270` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (unique, 0x10000132, 8)` | Integer addition |
| 101 | `0x379270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x379270` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x379270` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x379270` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 105 | `0x379270` | **CAST** | `(unique, 0x10000314, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x379270` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 107 | `0x379274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x379274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x37927c` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (unique, 0x10000142, 8)` | Integer addition |
| 110 | `0x37927c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 111 | `0x37927c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x37927c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x37927c` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 114 | `0x37927c` | **CAST** | `(unique, 0x10000324, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 115 | `0x37927c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 116 | `0x379280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x379280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x379288` | **INT_ADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (unique, 0x10000152, 8)` | Integer addition |
| 119 | `0x379288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 120 | `0x379288` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x379288` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x379288` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 123 | `0x379288` | **CAST** | `(unique, 0x10000334, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 124 | `0x379288` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 125 | `0x37928c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x37928c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x379290` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x379290` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x379290` | **INT_ADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (register, 0x40b0, 8)` | Integer addition |
| 130 | `0x379290` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 131 | `0x379290` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 132 | `0x379294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x379294` | **CBRANCH** | `` | `(ram, 0x3792d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x37929c` | **INT_ADD** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000354, 8), (const, 0x248, 8)` | Integer addition |
| 135 | `0x37929c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x37929c` | **CAST** | `(unique, 0x10000354, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 137 | `0x37929c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000035c, 8)` | Type cast without changing bit representation |
| 138 | `0x3792a0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 139 | `0x3792a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3792a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3792a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3792a0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3792a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x3792a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3792ac` | **INT_ADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (unique, 0x1000017a, 8)` | Integer addition |
| 146 | `0x3792ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 147 | `0x3792ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3792ac` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3792ac` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 150 | `0x3792ac` | **CAST** | `(unique, 0x10000364, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 151 | `0x3792ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 152 | `0x3792b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x3792b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3792b8` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (unique, 0x1000018a, 8)` | Integer addition |
| 155 | `0x3792b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 156 | `0x3792b8` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 157 | `0x3792b8` | **CAST** | `(unique, 0x10000374, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 158 | `0x3792b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 159 | `0x3792bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 160 | `0x3792bc` | **CBRANCH** | `` | `(ram, 0x3793e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x3792c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x3792c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3792c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x3792c4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x3792c4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3792c4` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (register, 0x40b0, 8)` | Integer addition |
| 167 | `0x3792c4` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 168 | `0x3792c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 169 | `0x3792cc` | **INT_ADD** | `(unique, 0x100003ac, 8)` | `(unique, 0x100003a4, 8), (unique, 0x100001aa, 8)` | Integer addition |
| 170 | `0x3792cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 171 | `0x3792cc` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 172 | `0x3792cc` | **CAST** | `(unique, 0x100003a4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 173 | `0x3792cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003ac, 8)` | Type cast without changing bit representation |
| 174 | `0x3792d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 175 | `0x3792d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3792d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3792d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3792d0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3792d4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 180 | `0x3792d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3792d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3792d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3792d4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3792d8` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 185 | `0x3792dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 186 | `0x3792dc` | **CBRANCH** | `` | `(ram, 0x37923c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3792e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x3792e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3792e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 190 | `0x3792e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3792e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3792e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3792e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3792e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3792e4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3792e4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3792e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3792e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3792e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3792e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3792e8` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3792f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x3792f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3792fc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x3792fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x379304` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 207 | `0x37930c` | **INT_ADD** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003b4, 8), (unique, 0x100001d2, 8)` | Integer addition |
| 208 | `0x37930c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x37930c` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4050, 8), (const, 0x48, 8)` | Integer addition |
| 210 | `0x37930c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x37930c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 212 | `0x37930c` | **CAST** | `(unique, 0x100003b4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 213 | `0x37930c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003bc, 8)` | Type cast without changing bit representation |
| 214 | `0x379310` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 215 | `0x379314` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100003c4, 4)` | Signed integer less-than (<) |
| 216 | `0x379314` | **CBRANCH** | `` | `(ram, 0x379390, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x379314` | **COPY** | `(unique, 0x100002e0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 218 | `0x379314` | **CAST** | `(unique, 0x100003c4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 219 | `0x37931c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer multiplication |
| 220 | `0x379320` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x100003c8, 4)` | Sign-extend integer to a larger bit-width |
| 221 | `0x379320` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x70200, 8), (const, 0x50, 8)` | Integer multiplication |
| 222 | `0x379320` | **CAST** | `(unique, 0x100003c8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 223 | `0x379328` | **INT_ADD** | `(register, 0x40d0, 4)` | `(unique, 0x100000b6, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 224 | `0x37932c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 225 | `0x379330` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 226 | `0x379338` | **BRANCH** | `` | `(ram, 0x37934c, 1)` | Unconditional jump to target address |
| 227 | `0x379338` | **COPY** | `(unique, 0x100002d4, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 228 | `0x37933c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x37933c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x379340` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 231 | `0x379348` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 232 | `0x37934c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 233 | `0x37934c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 234 | `0x37934c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002d4, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x37934c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x37934c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x37934c` | **MULTIEQUAL** | `(unique, 0x100000b6, 4)` | `(unique, 0x4fd00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x37934c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x37934c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x37934c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x37934c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x37934c` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x37934c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x37934c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x100003cc, 8), (unique, 0xb900, 8)` | Integer addition |
| 245 | `0x37934c` | **CAST** | `(unique, 0x100003cc, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 246 | `0x379350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 247 | `0x379350` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x379350` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x379350` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x379350` | **INT_ADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (register, 0x40d8, 8)` | Integer addition |
| 251 | `0x379350` | **CAST** | `(unique, 0x100003d4, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 252 | `0x379350` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 253 | `0x379354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x379354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x379358` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x379358` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x379358` | **INT_ADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (register, 0x40d8, 8)` | Integer addition |
| 258 | `0x379358` | **CAST** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 259 | `0x379358` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 260 | `0x37935c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 261 | `0x37935c` | **CBRANCH** | `` | `(ram, 0x379370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 262 | `0x379360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x379360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x379368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 265 | `0x379368` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x379368` | **INT_ADD** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (register, 0x40d8, 8)` | Integer addition |
| 267 | `0x379368` | **CAST** | `(unique, 0x100003f4, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 268 | `0x379368` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003fc, 8)` | Type cast without changing bit representation |
| 269 | `0x37936c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 270 | `0x37936c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x37936c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x37936c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x37936c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x379370` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 275 | `0x379370` | **CBRANCH** | `` | `(ram, 0x37933c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x379370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x379370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x379370` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x379370` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x379378` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 281 | `0x379380` | **INT_ADD** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (unique, 0x10000242, 8)` | Integer addition |
| 282 | `0x379380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x379380` | **INT_ADD** | `(unique, 0x10000242, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Integer addition |
| 284 | `0x379380` | **CAST** | `(unique, 0x10000404, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 285 | `0x379380` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 286 | `0x379384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x379384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x379388` | **COPY** | `(unique, 0x100002dc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 289 | `0x379394` | **INT_NOTEQUAL** | `(unique, 0x100002be, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 290 | `0x379394` | **CBRANCH** | `` | `(ram, 0x3793d4, 1), (unique, 0x100002be, 1)` | Conditional branch based on boolean condition |
| 291 | `0x379394` | **MULTIEQUAL** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002dc, 4), (unique, 0x100002e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x379394` | **MULTIEQUAL** | `(unique, 0x100002bf, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x379394` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x379394` | **MULTIEQUAL** | `(unique, 0x100002c7, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x379394` | **MULTIEQUAL** | `(unique, 0x100002cf, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x379394` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x37939c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100002ba, 4), (const, 0x5, 4)` | Left bit shift |
| 298 | `0x37939c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x3793a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 300 | `0x3793a8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 301 | `0x3793a8` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3793a8` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3793a8` | **INT_ADD** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (unique, 0x8800, 8)` | Integer addition |
| 304 | `0x3793a8` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 305 | `0x3793a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000041c, 8)` | Type cast without changing bit representation |
| 306 | `0x3793ac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x38, 8)` | Direct copy/assignment of a value |
| 307 | `0x3793b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8)` | Store value to memory address |
| 308 | `0x3793b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 309 | `0x3793b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3793b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3793b0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3793b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3793b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3793b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100002c7, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3793b0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3793b0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3793b0` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(unique, 0x100002cf, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3793b0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3793b4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x3793b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3793b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 322 | `0x3793bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 323 | `0x3793bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3793bc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3793bc` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3793bc` | **INT_ADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (register, 0x4050, 8)` | Integer addition |
| 327 | `0x3793bc` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 328 | `0x3793bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 329 | `0x3793c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x3793c0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x3793c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3793c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Integer addition |
| 333 | `0x3793c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x3793cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 335 | `0x3793d0` | **CBRANCH** | `` | `(ram, 0x3793b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 336 | `0x3793d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x100002c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3793d4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (unique, 0x100002cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3793d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37871c, 8), (register, 0x4000, 8)` | Direct function call |
| 339 | `0x3793d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100002bf, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3793d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100002c3, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3793d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3793d8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3793dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 344 | `0x3793dc` | **CBRANCH** | `` | `(ram, 0x3791c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 345 | `0x3793e4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x3793e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 347 | `0x3793e8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 348 | `0x3793e8` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3793e8` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (register, 0x40b0, 8)` | Integer addition |
| 350 | `0x3793e8` | **CAST** | `(unique, 0x10000384, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 351 | `0x3793e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 352 | `0x3793f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 353 | `0x3793f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3793f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3793f4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3793fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x379400` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 358 | `0x379400` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x379400` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x379400` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x379400` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x379404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x379404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x379404` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x379404` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x379408` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 367 | `0x379408` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x379408` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x379408` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x379408` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x37940c` | **BRANCH** | `` | `(ram, 0x3791bc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 45 | 1804 | 1759 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 331 | 1842 | 1511 |
| local_68 | (unique, 0x100002bf, 4) | ? | — | 1382 | 1811 | 429 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1374 | 1374 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1374 | 1375 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1375 | 1392 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1376 | 1386 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1376 | 1384 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1377 | 1380 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1380 | 1384 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1384 | 1387 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1387 | 1392 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1389 | 1811 | 422 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1381 | 1389 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1381 | 1388 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1388 | 1811 | 423 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1382 | 1385 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 514 | 1378 | 864 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1378 | 1379 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1379 | 1385 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1383 | 1385 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1383 | 1383 | 0 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 272 | 293 | 21 |
| pvVar5 | (register, 0x4008, 8) | ? | — | 385 | 397 | 12 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 135 | 1337 | 1202 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 303 | 1337 | 1034 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 510 | 1815 | 1305 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 419 | 1815 | 1396 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 314 | 1815 | 1501 |
| RVar6 | (register, 0x4040, 4) | ? | — | 306 | 1337 | 1031 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 263 | 1861 | 1598 |
| pRVar7 | (register, 0x40a8, 8) | ? | — | 317 | 1840 | 1523 |
| pRVar8 | (unique, 0x100002d4, 8) | ? | — | 1184 | 1840 | 656 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 1184 | 1786 | 602 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 503 | 1184 | 681 |
| uVar2 | (unique, 0x100002ba, 4) | ? | — | 435 | 1809 | 1374 |
| uVar2 | (unique, 0x100002dc, 4) | ? | — | 1809 | 1841 | 32 |
| uVar2 | (unique, 0x100002e0, 4) | ? | — | 1809 | 1842 | 33 |
| pipeline_00 | (register, 0x4000, 8) | ? | — | 100 | 1827 | 1727 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 121 | 122 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 426 | 427 | 1 |
| uVar4 | (register, 0x4000, 8) | ? | — | 249 | 261 | 12 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 359 | 1357 | 998 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 507 | 1357 | 850 |
| iVar13 | (register, 0x40e0, 4) | ? | — | 400 | 1357 | 957 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 464 | 1188 | 724 |
| uVar9 | (register, 0x4040, 8) | ? | — | 464 | 1188 | 724 |
| uVar9 | (register, 0x4040, 8) | ? | — | 439 | 1188 | 749 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 1213 | 1805 | 592 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 1213 | 1883 | 670 |
| puVar10 | (register, 0x4048, 8) | ? | — | 456 | 1805 | 1349 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 154 | 1278 | 1124 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 355 | 1305 | 950 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 480 | 1237 | 757 |
| lVar11 | (register, 0x4050, 8) | ? | — | 480 | 1803 | 1323 |
| lVar11 | (register, 0x4050, 8) | ? | — | 450 | 1237 | 787 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 296 | 1807 | 1511 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 296 | 1278 | 982 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 504 | 1793 | 1289 |
| lVar11 | (register, 0x40d8, 8) | ? | — | 504 | 1305 | 801 |
| iVar12 | (unique, 0x4fd00, 4) | ? | — | 341 | 1373 | 1032 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 137 | 1341 | 1204 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 294 | 1341 | 1047 |
| iVar12 | (unique, 0x100000b6, 4) | ? | — | 350 | 1373 | 1023 |
| iVar12 | (register, 0x40a8, 4) | ? | — | 294 | 1341 | 1047 |
| iVar12 | (register, 0x40d0, 4) | ? | — | 350 | 1373 | 1023 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pvVar5 | void * | (register, 0x4000, 8) |
| pipeline_00 | RxPipeline * | (register, 0x4000, 8) |
| pRVar3 | RxPipeline * | (register, 0x4000, 8) |
| pRVar3 | RxPipeline * | (register, 0x4000, 8) |
| uVar4 | undefined8 | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (unique, 0x100002bf, 4) | 0x379394 | INDIRECT@0x3793d8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x37923c | INDIRECT@0x379258 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3792d4 | MULTIEQUAL@0x37923c, MULTIEQUAL@0x3792e4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3792e4 | MULTIEQUAL@0x3792e8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3792e8 | MULTIEQUAL@0x37934c, MULTIEQUAL@0x379394 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x37934c | INDIRECT@0x37936c, MULTIEQUAL@0x379370 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x379370 | MULTIEQUAL@0x37934c, MULTIEQUAL@0x379394 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x379404 | INDIRECT@0x379408 |
| RVar6 | (unique, 0x48f00, 4) | 0x379394 | INT_NOTEQUAL@0x379394 |
| RVar6 | (register, 0x4040, 4) | 0x3792e4 | STORE@0x3792e4 |
| pRVar8 | (register, 0x4040, 8) | 0x37934c | PTRSUB@0x379350 |
| uVar2 | (unique, 0x100002ba, 4) | 0x379394 | INT_LEFT@0x37939c |
| iVar13 | (register, 0x40e0, 4) | 0x37934c | INT_SLESS@0x379370, INT_ADD@0x379348 |
| uVar9 | (register, 0x4040, 8) | 0x3793b0 | INT_ADD@0x3793b8 |
| puVar10 | (register, 0x4048, 8) | 0x3793b0 | STORE@0x3793b0, PTRADD@0x3793b0, STORE@0x3793bc, PTRADD@0x3793c8 |
| lVar11 | (register, 0x4050, 8) | 0x3793b0 | INT_ADD@0x3793bc, INT_ADD@0x3793c4 |
| lVar11 | (register, 0x40b0, 8) | 0x37923c | INT_ADD@0x379250, INT_ADD@0x379254, INT_ADD@0x379264, INT_ADD@0x379270, INT_ADD@0x37927... |
| lVar11 | (register, 0x40d8, 8) | 0x37934c | INT_ADD@0x379350, INT_ADD@0x379358, INT_ADD@0x379368, INT_ADD@0x379340 |
| iVar12 | (unique, 0x100000b6, 4) | 0x37934c | INT_ADD@0x379328 |
| iVar12 | (register, 0x40a8, 4) | 0x37923c | INT_ADD@0x3792d4 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 208

## Decompiler AST

Nodes: 776 | Edges: 775

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37918c | — |
| block_1 | BlockNode | B1 | 0x3791b4 | — |
| block_2 | BlockNode | B2 | 0x3791e4 | — |
| block_3 | BlockNode | B3 | 0x3791c0 | — |
| block_4 | BlockNode | B4 | 0x3791f0 | — |
| block_5 | BlockNode | B5 | 0x3791c0 | — |
| block_6 | BlockNode | B6 | 0x379208 | — |
| block_7 | BlockNode | B7 | 0x379214 | — |
| block_8 | BlockNode | B8 | 0x37921c | — |
| block_9 | BlockNode | B9 | 0x379228 | — |
| block_10 | BlockNode | B10 | 0x37923c | — |
| block_11 | BlockNode | B11 | 0x379298 | — |
| block_12 | BlockNode | B12 | 0x3793e4 | — |
| block_13 | BlockNode | B13 | 0x3792c0 | — |
| block_14 | BlockNode | B14 | 0x3792d4 | — |
| block_15 | BlockNode | B15 | 0x3792e0 | — |
| block_16 | BlockNode | B16 | 0x3792e4 | — |
| block_17 | BlockNode | B17 | 0x3792e8 | — |
| block_18 | BlockNode | B18 | 0x379318 | — |
| block_19 | BlockNode | B19 | 0x37934c | — |
| block_20 | BlockNode | B20 | 0x379360 | — |
| block_21 | BlockNode | B21 | 0x379370 | — |
| block_22 | BlockNode | B22 | 0x379374 | — |
| block_23 | BlockNode | B23 | 0x37933c | — |
| block_24 | BlockNode | B24 | 0x379394 | — |
| block_25 | BlockNode | B25 | 0x379398 | — |
| block_26 | BlockNode | B26 | 0x3793b0 | — |
| block_27 | BlockNode | B27 | 0x3793d4 | — |
| block_28 | BlockNode | B28 | 0x3791c0 | — |
| block_29 | BlockNode | B29 | 0x379404 | — |
| block_30 | BlockNode | B30 | 0x3791bc | — |
| stmt_0 | StmtNode | assignment | 0x3791b0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3791b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3791bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3791b4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3791b4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3791b8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3791b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3791e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3791bc | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3791bc | 7 |
| expr_15 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3791c0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3791c0 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3791c0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3791c0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3791c0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3791c0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x3791e0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3791e0 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3791e0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3791e0 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3791e0 | 18 |
| expr_37 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_38 | StmtNode | return | 0x3791e0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3791e0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3791e0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_44 | StmtNode | return | 0x3791e0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3791e0 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3791e0 | 24 |
| expr_49 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_50 | StmtNode | return | 0x3791e0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3791e4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3791e4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3791e4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3791e4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3791e4 | 30 |
| expr_61 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3791ec | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3791ec | 32 |
| expr_65 | ExprNode | None (ram, 0x3791c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x3791f0 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3791f0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3791f4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3791f4 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3791f4 | 37 |
| expr_75 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x6c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3791f4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3791f8 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3791f8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3791fc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3791fc | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3791fc | 43 |
| expr_87 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x71, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3791fc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_90 | StmtNode | load | 0x379200 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x379200 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x379204 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x379204 | 48 |
| expr_97 | ExprNode | None (ram, 0x3791c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x37920c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x378f50, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37920c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37920c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37920c | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x79, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37920c | 53 |
| expr_107 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x79, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x379210 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x379210 | 55 |
| expr_111 | ExprNode | None (ram, 0x379404, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x379214 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x379218 | 57 |
| expr_115 | ExprNode | None (ram, 0x3792e8, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x37921c | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37921c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x379220 | 60 |
| expr_121 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x379224 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x379224 | 62 |
| expr_125 | ExprNode | None (ram, 0x3792e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x379234 | 63 |
| expr_127 | ExprNode | (unique, 0x70200, 8) (unique, 0x78c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x379234 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x70200, 8), (const, 0x50, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x379238 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_132 | StmtNode | load | 0x37923c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37923c | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37923c | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37923c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x37923c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x37923c | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37923c | 72 |
| expr_145 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37923c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x379240 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x379240 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x379250 | 76 |
| expr_153 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x379250 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x379250 | 78 |
| expr_157 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x379250 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x379254 | 80 |
| expr_161 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (unique, 0x10000112, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x379254 | 81 |
| expr_163 | ExprNode | (unique, 0x10000112, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x379254 | 82 |
| expr_165 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x379254 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_168 | StmtNode | call | 0x379258 | 84 |
| expr_169 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_170 | StmtNode | assignment | 0x379258 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x379258 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x379258 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x379258 | 88 |
| expr_177 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xb4, 4) | — | — |
| stmt_178 | StmtNode | load | 0x37925c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37925c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x379264 | 91 |
| expr_183 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (unique, 0x10000122, 8) | — | — |
| stmt_184 | StmtNode | store | 0x379264 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x379264 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x379264 | 94 |
| expr_189 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xc1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x379264 | 95 |
| expr_191 | ExprNode | (unique, 0x10000122, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x379264 | 96 |
| expr_193 | ExprNode | (unique, 0x10000304, 8) (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x379264 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_196 | StmtNode | load | 0x379268 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x379268 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x379270 | 100 |
| expr_201 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (unique, 0x10000132, 8) | — | — |
| stmt_202 | StmtNode | store | 0x379270 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x379270 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xce, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x379270 | 103 |
| expr_207 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xce, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x379270 | 104 |
| expr_209 | ExprNode | (unique, 0x10000132, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x379270 | 105 |
| expr_211 | ExprNode | (unique, 0x10000314, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x379270 | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_214 | StmtNode | load | 0x379274 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x379274 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37927c | 109 |
| expr_219 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (unique, 0x10000142, 8) | — | — |
| stmt_220 | StmtNode | store | 0x37927c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37927c | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37927c | 112 |
| expr_225 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xdb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37927c | 113 |
| expr_227 | ExprNode | (unique, 0x10000142, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37927c | 114 |
| expr_229 | ExprNode | (unique, 0x10000324, 8) (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37927c | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000032c, 8) | — | — |
| stmt_232 | StmtNode | load | 0x379280 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x379280 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x379288 | 118 |
| expr_237 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (unique, 0x10000152, 8) | — | — |
| stmt_238 | StmtNode | store | 0x379288 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x379288 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x379288 | 121 |
| expr_243 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xe8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x379288 | 122 |
| expr_245 | ExprNode | (unique, 0x10000152, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x379288 | 123 |
| expr_247 | ExprNode | (unique, 0x10000334, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x379288 | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_250 | StmtNode | load | 0x37928c | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37928c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x379290 | 127 |
| expr_255 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x379290 | 128 |
| expr_257 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x379290 | 129 |
| expr_259 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (register, 0x40b0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x379290 | 130 |
| expr_261 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000162, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x379290 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x379294 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x379294 | 133 |
| expr_267 | ExprNode | None (ram, 0x3792d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x37929c | 134 |
| expr_269 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000354, 8), (const, 0x248, 8) | — | — |
| stmt_270 | StmtNode | load | 0x37929c | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37929c | 136 |
| expr_273 | ExprNode | (unique, 0x10000354, 8) (ram, 0x99a358, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37929c | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_276 | StmtNode | call | 0x3792a0 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3792a0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3792a0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3792a0 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3792a0 | 142 |
| expr_285 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xf9, 4) | — | — |
| stmt_286 | StmtNode | load | 0x3792a4 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3792a4 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3792ac | 145 |
| expr_291 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_292 | StmtNode | store | 0x3792ac | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3792ac | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x105, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3792ac | 148 |
| expr_297 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x105, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3792ac | 149 |
| expr_299 | ExprNode | (unique, 0x1000017a, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3792ac | 150 |
| expr_301 | ExprNode | (unique, 0x10000364, 8) (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3792ac | 151 |
| expr_303 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_304 | StmtNode | load | 0x3792b0 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3792b0 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3792b8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3792b8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3792b8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000018a, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3792b8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000374, 8) (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3792b8 | 158 |
| expr_317 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000037c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3792bc | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x3792bc | 160 |
| expr_321 | ExprNode | None (ram, 0x3793e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | load | 0x3792c0 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3792c0 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3792c4 | 163 |
| expr_327 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3792c4 | 164 |
| expr_329 | ExprNode | (register, 0x4010, 8) (unique, 0x49a00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3792c4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3792c4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (register, 0x40b0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3792c4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3792c4 | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3792cc | 169 |
| expr_339 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100003a4, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3792cc | 170 |
| expr_341 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3792cc | 171 |
| expr_343 | ExprNode | (unique, 0x100001aa, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3792cc | 172 |
| expr_345 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4048, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3792cc | 173 |
| expr_347 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003ac, 8) | — | — |
| stmt_348 | StmtNode | call | 0x3792d0 | 174 |
| expr_349 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_350 | StmtNode | assignment | 0x3792d0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x125, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3792d0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x125, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3792d0 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x125, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3792d0 | 178 |
| expr_357 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x125, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3792d4 | 179 |
| expr_359 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3792d4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3792d4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x3792d4 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3792d4 | 183 |
| expr_367 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3792d8 | 184 |
| expr_369 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3792dc | 185 |
| expr_371 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x3792dc | 186 |
| expr_373 | ExprNode | None (ram, 0x37923c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_374 | StmtNode | load | 0x3792e0 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3792e0 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | store | 0x3792e4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3792e4 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3792e4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x3792e4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x3792e4 | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x132, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3792e4 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3792e4 | 195 |
| expr_391 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x132, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3792e4 | 196 |
| expr_393 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3792e4 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3792e8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x3792e8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x3792e8 | 200 |
| expr_401 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3792e8 | 201 |
| expr_403 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_404 | StmtNode | load | 0x3792f8 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3792f8 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | load | 0x3792fc | 204 |
| expr_409 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3792fc | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x379304 | 206 |
| expr_413 | ExprNode | (register, 0x4050, 8) (ram, 0x99a778, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x37930c | 207 |
| expr_415 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003b4, 8), (unique, 0x100001d2, 8) | — | — |
| stmt_416 | StmtNode | load | 0x37930c | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x37930c | 209 |
| expr_419 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4050, 8), (const, 0x48, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x37930c | 210 |
| expr_421 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x37930c | 211 |
| expr_423 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x37930c | 212 |
| expr_425 | ExprNode | (unique, 0x100003b4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37930c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bc, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x379310 | 214 |
| expr_429 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x379314 | 215 |
| expr_431 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100003c4, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x379314 | 216 |
| expr_433 | ExprNode | None (ram, 0x379390, 1), (unique, 0x30c00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x379314 | 217 |
| expr_435 | ExprNode | (unique, 0x100002e0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x379314 | 218 |
| expr_437 | ExprNode | (unique, 0x100003c4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x37931c | 219 |
| expr_439 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x379320 | 220 |
| expr_441 | ExprNode | (unique, 0x70200, 8) (unique, 0x100003c8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x379320 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (unique, 0x70200, 8), (const, 0x50, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x379320 | 222 |
| expr_445 | ExprNode | (unique, 0x100003c8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x379328 | 223 |
| expr_447 | ExprNode | (register, 0x40d0, 4) (unique, 0x100000b6, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x37932c | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x379330 | 225 |
| expr_451 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x379338 | 226 |
| expr_453 | ExprNode | None (ram, 0x37934c, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x379338 | 227 |
| expr_455 | ExprNode | (unique, 0x100002d4, 8) (register, 0x40a8, 8) | — | — |
| stmt_456 | StmtNode | load | 0x37933c | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x37933c | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x379340 | 230 |
| expr_461 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x379348 | 231 |
| expr_463 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x37934c | 232 |
| expr_465 | ExprNode | (unique, 0xb700, 8) (register, 0x40d0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x37934c | 233 |
| expr_467 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3791b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3791b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3791bc, 1) |  | (ram, 0x3791bc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3791b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 3 | 0x3791b4 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3791b8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3791b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3791e4, 1) |  | (ram, 0x3791e4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3791bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 7 | 0x3791bc | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 8 | 0x3791c0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x3791c0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x3791c0 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 11 | 0x3791c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x3791c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x3791c0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x3791e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3791e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 16 | 0x3791e0 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 17 | 0x3791e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x3791e0 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 19 | 0x3791e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3791e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x3791e0 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 22 | 0x3791e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x3791e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x3791e0 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 25 | 0x3791e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3791e4 | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 27 | 0x3791e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x64, 4) | inferred |
| 28 | 0x3791e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x64, 4) | inferred |
| 29 | 0x3791e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 30 | 0x3791e4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x64, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x64, 4) | inferred |
| 31 | 0x3791ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3791ec | if ((unique, 0x31600, 1)) goto (ram, 0x3791c0, 1) |  | (ram, 0x3791c0, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3791f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x3791f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 35 | 0x3791f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x3791f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 37 | 0x3791f4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x6c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x6c, 4) | inferred |
| 38 | 0x3791f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 39 | 0x3791f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3791f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 41 | 0x3791fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x3791fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 43 | 0x3791fc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x71, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x71, 4) | inferred |
| 44 | 0x3791fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 45 | 0x379200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x379200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x379204 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x379204 | if ((unique, 0x31500, 1)) goto (ram, 0x3791c0, 1) |  | (ram, 0x3791c0, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x37920c | (register, 0x4000, 8) = (ram, 0x378f50, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x378f50, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x37920c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x79, 4) | inferred |
| 51 | 0x37920c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x79, 4) | inferred |
| 52 | 0x37920c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x79, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x79, 4) | inferred |
| 53 | 0x37920c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x79, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x79, 4) | inferred |
| 54 | 0x379210 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x379210 | if ((unique, 0x31600, 1)) goto (ram, 0x379404, 1) |  | (ram, 0x379404, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x379214 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x379218 | if ((register, 0x108, 1)) goto (ram, 0x3792e8, 1) |  | (ram, 0x3792e8, 1), (register, 0x108, 1) | inferred |
| 58 | 0x37921c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x37921c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 60 | 0x379220 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 61 | 0x379224 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 62 | 0x379224 | if ((unique, 0x30c00, 1)) goto (ram, 0x3792e4, 1) |  | (ram, 0x3792e4, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x379234 | (unique, 0x70200, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x70200, 8) | (unique, 0x78c00, 4) | inferred |
| 64 | 0x379234 | (register, 0x4040, 8) = int_mult((unique, 0x70200, 8), (const, 0x50, 8)) | (register, 0x4040, 8) | (unique, 0x70200, 8), (const, 0x50, 8) | inferred |
| 65 | 0x379238 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 66 | 0x37923c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x37923c | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 68 | 0x37923c | (register, 0x40a8, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 69 | 0x37923c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 70 | 0x37923c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 71 | 0x37923c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 72 | 0x37923c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 73 | 0x37923c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x379240 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x379240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x379250 | (unique, 0x100002ec, 8) = (unique, 0x100002e4, 8) + (unique, 0x1000010a, 8) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (unique, 0x1000010a, 8) | exact |
| 77 | 0x379250 | (unique, 0x1000010a, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x1000010a, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 78 | 0x379250 | (unique, 0x100002e4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002e4, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x379250 | (register, 0x4000, 8) = cast((unique, 0x100002ec, 8)) | (register, 0x4000, 8) | (unique, 0x100002ec, 8) | inferred |
| 80 | 0x379254 | (unique, 0x100002fc, 8) = (unique, 0x100002f4, 8) + (unique, 0x10000112, 8) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (unique, 0x10000112, 8) | exact |
| 81 | 0x379254 | (unique, 0x10000112, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000112, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 82 | 0x379254 | (unique, 0x100002f4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002f4, 8) | (register, 0x4048, 8) | inferred |
| 83 | 0x379254 | (register, 0x4008, 8) = cast((unique, 0x100002fc, 8)) | (register, 0x4008, 8) | (unique, 0x100002fc, 8) | inferred |
| 84 | 0x379258 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x50, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 85 | 0x379258 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb4, 4) | inferred |
| 86 | 0x379258 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb4, 4) | inferred |
| 87 | 0x379258 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 88 | 0x379258 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xb4, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xb4, 4) | inferred |
| 89 | 0x37925c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x37925c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x379264 | (unique, 0x1000030c, 8) = (unique, 0x10000304, 8) + (unique, 0x10000122, 8) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (unique, 0x10000122, 8) | exact |
| 92 | 0x379264 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 93 | 0x379264 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 94 | 0x379264 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xc1, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xc1, 4) | inferred |
| 95 | 0x379264 | (unique, 0x10000122, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x10000122, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 96 | 0x379264 | (unique, 0x10000304, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000304, 8) | (register, 0x4040, 8) | inferred |
| 97 | 0x379264 | (unique, 0xcb00, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000030c, 8) | inferred |
| 98 | 0x379268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x379268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x379270 | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (unique, 0x10000132, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (unique, 0x10000132, 8) | exact |
| 101 | 0x379270 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 102 | 0x379270 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xce, 4) | inferred |
| 103 | 0x379270 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xce, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xce, 4) | inferred |
| 104 | 0x379270 | (unique, 0x10000132, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000132, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 105 | 0x379270 | (unique, 0x10000314, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000314, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x379270 | (unique, 0xcb00, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000031c, 8) | inferred |
| 107 | 0x379274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x379274 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 109 | 0x37927c | (unique, 0x1000032c, 8) = (unique, 0x10000324, 8) + (unique, 0x10000142, 8) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (unique, 0x10000142, 8) | exact |
| 110 | 0x37927c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 111 | 0x37927c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 112 | 0x37927c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xdb, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xdb, 4) | inferred |
| 113 | 0x37927c | (unique, 0x10000142, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000142, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 114 | 0x37927c | (unique, 0x10000324, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000324, 8) | (register, 0x4040, 8) | inferred |
| 115 | 0x37927c | (unique, 0xcb00, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000032c, 8) | inferred |
| 116 | 0x379280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x379280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 118 | 0x379288 | (unique, 0x1000033c, 8) = (unique, 0x10000334, 8) + (unique, 0x10000152, 8) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (unique, 0x10000152, 8) | exact |
| 119 | 0x379288 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 120 | 0x379288 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe8, 4) | inferred |
| 121 | 0x379288 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xe8, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xe8, 4) | inferred |
| 122 | 0x379288 | (unique, 0x10000152, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000152, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 123 | 0x379288 | (unique, 0x10000334, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000334, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x379288 | (unique, 0xcb00, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000033c, 8) | inferred |
| 125 | 0x37928c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x37928c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 127 | 0x379290 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x379290 | (unique, 0x10000162, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x379290 | (unique, 0x1000034c, 8) = (unique, 0x10000344, 8) + (register, 0x40b0, 8) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (register, 0x40b0, 8) | exact |
| 130 | 0x379290 | (unique, 0x10000344, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000162, 8) | inferred |
| 131 | 0x379290 | (unique, 0xe300, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000034c, 8) | inferred |
| 132 | 0x379294 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x379294 | if ((unique, 0x31500, 1)) goto (ram, 0x3792d4, 1) |  | (ram, 0x3792d4, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x37929c | (unique, 0x1000035c, 8) = (unique, 0x10000354, 8) + (const, 0x248, 8) | (unique, 0x1000035c, 8) | (unique, 0x10000354, 8), (const, 0x248, 8) | exact |
| 135 | 0x37929c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x37929c | (unique, 0x10000354, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000354, 8) | (ram, 0x99a358, 8) | inferred |
| 137 | 0x37929c | (unique, 0xc200, 8) = cast((unique, 0x1000035c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035c, 8) | inferred |
| 138 | 0x3792a0 | (register, 0x4000, 8) = (register, 0x4040, 8)() | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 139 | 0x3792a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf9, 4) | inferred |
| 140 | 0x3792a0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf9, 4) | inferred |
| 141 | 0x3792a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 142 | 0x3792a0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xf9, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xf9, 4) | inferred |
| 143 | 0x3792a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x3792a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 145 | 0x3792ac | (unique, 0x1000036c, 8) = (unique, 0x10000364, 8) + (unique, 0x1000017a, 8) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (unique, 0x1000017a, 8) | exact |
| 146 | 0x3792ac | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 147 | 0x3792ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x105, 4) | inferred |
| 148 | 0x3792ac | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x105, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x105, 4) | inferred |
| 149 | 0x3792ac | (unique, 0x1000017a, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000017a, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 150 | 0x3792ac | (unique, 0x10000364, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000364, 8) | (register, 0x4040, 8) | inferred |
| 151 | 0x3792ac | (unique, 0xcb00, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000036c, 8) | inferred |
| 152 | 0x3792b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x3792b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 154 | 0x3792b8 | (unique, 0x1000037c, 8) = (unique, 0x10000374, 8) + (unique, 0x1000018a, 8) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (unique, 0x1000018a, 8) | exact |
| 155 | 0x3792b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 156 | 0x3792b8 | (unique, 0x1000018a, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000018a, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 157 | 0x3792b8 | (unique, 0x10000374, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000374, 8) | (register, 0x4040, 8) | inferred |
| 158 | 0x3792b8 | (unique, 0xcb00, 8) = cast((unique, 0x1000037c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000037c, 8) | inferred |
| 159 | 0x3792bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x3792bc | if ((unique, 0x31600, 1)) goto (ram, 0x3793e4, 1) |  | (ram, 0x3793e4, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x3792c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x3792c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 163 | 0x3792c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x3792c4 | (register, 0x4010, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4010, 8) | (unique, 0x49a00, 4) | inferred |
| 165 | 0x3792c4 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3792c4 | (unique, 0x1000039c, 8) = (unique, 0x10000394, 8) + (register, 0x40b0, 8) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (register, 0x40b0, 8) | exact |
| 167 | 0x3792c4 | (unique, 0x10000394, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000019a, 8) | inferred |
| 168 | 0x3792c4 | (unique, 0xe300, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000039c, 8) | inferred |
| 169 | 0x3792cc | (unique, 0x100003ac, 8) = (unique, 0x100003a4, 8) + (unique, 0x100001aa, 8) | (unique, 0x100003ac, 8) | (unique, 0x100003a4, 8), (unique, 0x100001aa, 8) | exact |
| 170 | 0x3792cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 171 | 0x3792cc | (unique, 0x100001aa, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100001aa, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 172 | 0x3792cc | (unique, 0x100003a4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003a4, 8) | (register, 0x4048, 8) | inferred |
| 173 | 0x3792cc | (unique, 0xcb00, 8) = cast((unique, 0x100003ac, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003ac, 8) | inferred |
| 174 | 0x3792d0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 175 | 0x3792d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x125, 4) | inferred |
| 176 | 0x3792d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x125, 4) | inferred |
| 177 | 0x3792d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x125, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x125, 4) | inferred |
| 178 | 0x3792d0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x125, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x125, 4) | inferred |
| 179 | 0x3792d4 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 180 | 0x3792d4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 181 | 0x3792d4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 182 | 0x3792d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 183 | 0x3792d4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 184 | 0x3792d8 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffb0, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffb0, 8) | exact |
| 185 | 0x3792dc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 186 | 0x3792dc | if ((unique, 0x30c00, 1)) goto (ram, 0x37923c, 1) |  | (ram, 0x37923c, 1), (unique, 0x30c00, 1) | inferred |
| 187 | 0x3792e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x3792e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 189 | 0x3792e4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 190 | 0x3792e4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 191 | 0x3792e4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 192 | 0x3792e4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 193 | 0x3792e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x132, 4) | inferred |
| 194 | 0x3792e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 195 | 0x3792e4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x132, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x132, 4) | inferred |
| 196 | 0x3792e4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 197 | 0x3792e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 198 | 0x3792e8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 199 | 0x3792e8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 200 | 0x3792e8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 201 | 0x3792e8 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 202 | 0x3792f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x3792f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 204 | 0x3792fc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x3792fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 206 | 0x379304 | (register, 0x4050, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4050, 8) | (ram, 0x99a778, 4) | inferred |
| 207 | 0x37930c | (unique, 0x100003bc, 8) = (unique, 0x100003b4, 8) + (unique, 0x100001d2, 8) | (unique, 0x100003bc, 8) | (unique, 0x100003b4, 8), (unique, 0x100001d2, 8) | exact |
| 208 | 0x37930c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x37930c | (unique, 0x100001d2, 8) = (register, 0x4050, 8) + (const, 0x48, 8) | (unique, 0x100001d2, 8) | (register, 0x4050, 8), (const, 0x48, 8) | exact |
| 210 | 0x37930c | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 211 | 0x37930c | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 212 | 0x37930c | (unique, 0x100003b4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003b4, 8) | (ram, 0x99a358, 8) | inferred |
| 213 | 0x37930c | (unique, 0xc000, 8) = cast((unique, 0x100003bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bc, 8) | inferred |
| 214 | 0x379310 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 215 | 0x379314 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100003c4, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100003c4, 4) | inferred |
| 216 | 0x379314 | if ((unique, 0x30c00, 1)) goto (ram, 0x379390, 1) |  | (ram, 0x379390, 1), (unique, 0x30c00, 1) | inferred |
| 217 | 0x379314 | (unique, 0x100002e0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002e0, 4) | (unique, 0x48f00, 4) | inferred |
| 218 | 0x379314 | (unique, 0x100003c4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003c4, 4) | (unique, 0x78c00, 4) | inferred |
| 219 | 0x37931c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 220 | 0x379320 | (unique, 0x70200, 8) = int_sext((unique, 0x100003c8, 4)) | (unique, 0x70200, 8) | (unique, 0x100003c8, 4) | inferred |
| 221 | 0x379320 | (register, 0x4048, 8) = int_mult((unique, 0x70200, 8), (const, 0x50, 8)) | (register, 0x4048, 8) | (unique, 0x70200, 8), (const, 0x50, 8) | inferred |
| 222 | 0x379320 | (unique, 0x100003c8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003c8, 4) | (unique, 0x78c00, 4) | inferred |
| 223 | 0x379328 | (register, 0x40d0, 4) = (unique, 0x100000b6, 4) + (const, 0xffffffe0, 4) | (register, 0x40d0, 4) | (unique, 0x100000b6, 4), (const, 0xffffffe0, 4) | exact |
| 224 | 0x37932c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 225 | 0x379330 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 226 | 0x379338 | branch((ram, 0x37934c, 1)) |  | (ram, 0x37934c, 1) | inferred |
| 227 | 0x379338 | (unique, 0x100002d4, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002d4, 8) | (register, 0x40a8, 8) | inferred |
| 228 | 0x37933c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x37933c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 230 | 0x379340 | (register, 0x40d8, 8) = (register, 0x40d8, 8) + (const, 0xffffffffffffffb0, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffb0, 8) | exact |
| 231 | 0x379348 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xffffffff, 4) | exact |
| 232 | 0x37934c | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 233 | 0x37934c | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 234 | 0x37934c | (register, 0x4040, 8) = phi((unique, 0x100002d4, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100002d4, 8), (register, 0x4040, 8) | inferred |
| 235 | 0x37934c | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (register, 0x40d8, 8) | inferred |
| 236 | 0x37934c | (register, 0x40e0, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40e0, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 237 | 0x37934c | (unique, 0x100000b6, 4) = phi((unique, 0x4fd00, 4), (register, 0x40d0, 4)) | (unique, 0x100000b6, 4) | (unique, 0x4fd00, 4), (register, 0x40d0, 4) | inferred |
| 238 | 0x37934c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 239 | 0x37934c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 240 | 0x37934c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 241 | 0x37934c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 242 | 0x37934c | (unique, 0x100001ea, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x50, 8)) | (unique, 0x100001ea, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x50, 8) | inferred |
| 243 | 0x37934c | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 244 | 0x37934c | (unique, 0x22800, 8) = (unique, 0x100003cc, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (unique, 0x100003cc, 8), (unique, 0xb900, 8) | exact |
| 245 | 0x37934c | (unique, 0x100003cc, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100001f2, 8) | inferred |
| 246 | 0x379350 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 247 | 0x379350 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17a, 4) | inferred |
| 248 | 0x379350 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x17a, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x17a, 4) | inferred |
| 249 | 0x379350 | (unique, 0x10000202, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 250 | 0x379350 | (unique, 0x100003dc, 8) = (unique, 0x100003d4, 8) + (register, 0x40d8, 8) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (register, 0x40d8, 8) | exact |
| 251 | 0x379350 | (unique, 0x100003d4, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x100003d4, 8) | (unique, 0x10000202, 8) | inferred |
| 252 | 0x379350 | (unique, 0xe300, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0xe300, 8) | (unique, 0x100003dc, 8) | inferred |
| 253 | 0x379354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x379354 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 255 | 0x379358 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x379358 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 257 | 0x379358 | (unique, 0x100003ec, 8) = (unique, 0x100003e4, 8) + (register, 0x40d8, 8) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (register, 0x40d8, 8) | exact |
| 258 | 0x379358 | (unique, 0x100003e4, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000021a, 8) | inferred |
| 259 | 0x379358 | (unique, 0xe300, 8) = cast((unique, 0x100003ec, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ec, 8) | inferred |
| 260 | 0x37935c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 261 | 0x37935c | if ((unique, 0x31600, 1)) goto (ram, 0x379370, 1) |  | (ram, 0x379370, 1), (unique, 0x31600, 1) | inferred |
| 262 | 0x379360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x379360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 264 | 0x379368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 265 | 0x379368 | (unique, 0x10000232, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 266 | 0x379368 | (unique, 0x100003fc, 8) = (unique, 0x100003f4, 8) + (register, 0x40d8, 8) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (register, 0x40d8, 8) | exact |
| 267 | 0x379368 | (unique, 0x100003f4, 8) = cast((unique, 0x10000232, 8)) | (unique, 0x100003f4, 8) | (unique, 0x10000232, 8) | inferred |
| 268 | 0x379368 | (unique, 0xe300, 8) = cast((unique, 0x100003fc, 8)) | (unique, 0xe300, 8) | (unique, 0x100003fc, 8) | inferred |
| 269 | 0x37936c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x80, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 270 | 0x37936c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18d, 4) | inferred |
| 271 | 0x37936c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4) | inferred |
| 272 | 0x37936c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18d, 4) | inferred |
| 273 | 0x37936c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x18d, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x18d, 4) | inferred |
| 274 | 0x379370 | (unique, 0x30c00, 1) = int_sless((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 275 | 0x379370 | if ((unique, 0x30c00, 1)) goto (ram, 0x37933c, 1) |  | (ram, 0x37933c, 1), (unique, 0x30c00, 1) | inferred |
| 276 | 0x379370 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 277 | 0x379370 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 278 | 0x379370 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 279 | 0x379370 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 280 | 0x379378 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 281 | 0x379380 | (unique, 0x1000040c, 8) = (unique, 0x10000404, 8) + (unique, 0x10000242, 8) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (unique, 0x10000242, 8) | exact |
| 282 | 0x379380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x379380 | (unique, 0x10000242, 8) = (register, 0x4048, 8) + (const, 0x48, 8) | (unique, 0x10000242, 8) | (register, 0x4048, 8), (const, 0x48, 8) | exact |
| 284 | 0x379380 | (unique, 0x10000404, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000404, 8) | (ram, 0x99a358, 8) | inferred |
| 285 | 0x379380 | (unique, 0xc000, 8) = cast((unique, 0x1000040c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040c, 8) | inferred |
| 286 | 0x379384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x379384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 288 | 0x379388 | (unique, 0x100002dc, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002dc, 4) | (unique, 0x48f00, 4) | inferred |
| 289 | 0x379394 | (unique, 0x100002be, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100002be, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 290 | 0x379394 | if ((unique, 0x100002be, 1)) goto (ram, 0x3793d4, 1) |  | (ram, 0x3793d4, 1), (unique, 0x100002be, 1) | inferred |
| 291 | 0x379394 | (unique, 0x100002ba, 4) = phi((unique, 0x100002dc, 4), (unique, 0x100002e0, 4)) | (unique, 0x100002ba, 4) | (unique, 0x100002dc, 4), (unique, 0x100002e0, 4) | inferred |
| 292 | 0x379394 | (unique, 0x100002bf, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x100002bf, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 293 | 0x379394 | (unique, 0x100002c3, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (unique, 0x100002c3, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 294 | 0x379394 | (unique, 0x100002c7, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100002c7, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 295 | 0x379394 | (unique, 0x100002cf, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (unique, 0x100002cf, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 296 | 0x379394 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 297 | 0x37939c | (unique, 0x4fd00, 4) = int_left((unique, 0x100002ba, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (unique, 0x100002ba, 4), (const, 0x5, 4) | inferred |
| 298 | 0x37939c | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 299 | 0x3793a4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 300 | 0x3793a8 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 301 | 0x3793a8 | (unique, 0x1000025a, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x50, 8)) | (unique, 0x1000025a, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x50, 8) | inferred |
| 302 | 0x3793a8 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 303 | 0x3793a8 | (unique, 0x1000041c, 8) = (unique, 0x10000414, 8) + (unique, 0x8800, 8) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (unique, 0x8800, 8) | exact |
| 304 | 0x3793a8 | (unique, 0x10000414, 8) = cast((unique, 0x10000262, 8)) | (unique, 0x10000414, 8) | (unique, 0x10000262, 8) | inferred |
| 305 | 0x3793a8 | (unique, 0x24100, 8) = cast((unique, 0x1000041c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000041c, 8) | inferred |
| 306 | 0x3793ac | (register, 0x4050, 8) = copy((const, 0x38, 8)) | (register, 0x4050, 8) | (const, 0x38, 8) | inferred |
| 307 | 0x3793b0 | *((register, 0x4048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | exact |
| 308 | 0x3793b0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 309 | 0x3793b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x3793b0 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 311 | 0x3793b0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 312 | 0x3793b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c8, 4) | inferred |
| 313 | 0x3793b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ca, 4) | inferred |
| 314 | 0x3793b0 | (ram, 0x99a358, 8) = phi((unique, 0x100002c7, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100002c7, 8), (ram, 0x99a358, 8) | inferred |
| 315 | 0x3793b0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1c8, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1c8, 4) | inferred |
| 316 | 0x3793b0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1ca, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1ca, 4) | inferred |
| 317 | 0x3793b0 | (ram, 0x99a778, 4) = phi((unique, 0x100002cf, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (unique, 0x100002cf, 4), (ram, 0x99a778, 4) | inferred |
| 318 | 0x3793b0 | (unique, 0x74100, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3793b4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x3793b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 321 | 0x3793b8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 322 | 0x3793bc | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 323 | 0x3793bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d9, 4) | inferred |
| 324 | 0x3793bc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1d9, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1d9, 4) | inferred |
| 325 | 0x3793bc | (unique, 0x10000282, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 326 | 0x3793bc | (unique, 0x1000042c, 8) = (unique, 0x10000424, 8) + (register, 0x4050, 8) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (register, 0x4050, 8) | exact |
| 327 | 0x3793bc | (unique, 0x10000424, 8) = cast((unique, 0x10000282, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000282, 8) | inferred |
| 328 | 0x3793bc | (unique, 0xe300, 8) = cast((unique, 0x1000042c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000042c, 8) | inferred |
| 329 | 0x3793c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x3793c0 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 331 | 0x3793c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 332 | 0x3793c4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x50, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x50, 8) | exact |
| 333 | 0x3793c8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 334 | 0x3793cc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 335 | 0x3793d0 | if ((register, 0x105, 1)) goto (ram, 0x3793b0, 1) |  | (ram, 0x3793b0, 1), (register, 0x105, 1) | inferred |
| 336 | 0x3793d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x100002c7, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x100002c7, 8) | inferred |
| 337 | 0x3793d4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (unique, 0x100002cf, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (unique, 0x100002cf, 4) | inferred |
| 338 | 0x3793d8 | (register, 0x4000, 8) = (ram, 0x37871c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37871c, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x3793d8 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100002bf, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100002bf, 4), (const, 0x1aa, 4) | inferred |
| 340 | 0x3793d8 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x100002c3, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x100002c3, 4), (const, 0x1aa, 4) | inferred |
| 341 | 0x3793d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1aa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1aa, 4) | inferred |
| 342 | 0x3793d8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1aa, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1aa, 4) | inferred |
| 343 | 0x3793dc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x3793dc | if ((unique, 0x31400, 1)) goto (ram, 0x3791c0, 1) |  | (ram, 0x3791c0, 1), (unique, 0x31400, 1) | inferred |
| 345 | 0x3793e4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 346 | 0x3793e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 347 | 0x3793e8 | (register, 0x4008, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4008, 8) | (unique, 0x49a00, 4) | inferred |
| 348 | 0x3793e8 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 349 | 0x3793e8 | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (register, 0x40b0, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (register, 0x40b0, 8) | exact |
| 350 | 0x3793e8 | (unique, 0x10000384, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0x10000384, 8) | (unique, 0x100002a2, 8) | inferred |
| 351 | 0x3793e8 | (unique, 0xe300, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038c, 8) | inferred |
| 352 | 0x3793f4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 353 | 0x3793f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20e, 4) | inferred |
| 354 | 0x3793f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20e, 4) | inferred |
| 355 | 0x3793f4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x20e, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x20e, 4) | inferred |
| 356 | 0x3793fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 357 | 0x379400 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 358 | 0x379400 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x219, 4) | inferred |
| 359 | 0x379400 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x4000, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (const, 0x219, 4) | inferred |
| 360 | 0x379400 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x219, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x219, 4) | inferred |
| 361 | 0x379400 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x219, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x219, 4) | inferred |
| 362 | 0x379404 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 363 | 0x379404 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 364 | 0x379404 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 365 | 0x379404 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 366 | 0x379408 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 367 | 0x379408 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b0, 4) | inferred |
| 368 | 0x379408 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4) | inferred |
| 369 | 0x379408 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b0, 4) | inferred |
| 370 | 0x379408 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1b0, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1b0, 4) | inferred |
| 371 | 0x37940c | branch((ram, 0x3791bc, 1)) |  | (ram, 0x3791bc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x37918c\n0x3791b0"]
    BB1["Block 1\n0x3791b4\n0x3791b8"]
    BB2["Block 2\n0x3791e4\n0x3791ec"]
    BB3["Block 3\n0x3791c0\n0x3791e0"]
    BB4["Block 4\n0x3791f0\n0x379204"]
    BB5["Block 5\n0x3791c0\n0x3791e0"]
    BB6["Block 6\n0x379208\n0x379210"]
    BB7["Block 7\n0x379214\n0x379218"]
    BB8["Block 8\n0x37921c\n0x379224"]
    BB9["Block 9\n0x379228\n0x379238"]
    BB10["Block 10\n0x37923c\n0x379294"]
    BB11["Block 11\n0x379298\n0x3792bc"]
    BB12["Block 12\n0x3793e4\n0x379400"]
    BB13["Block 13\n0x3792c0\n0x3792d0"]
    BB14["Block 14\n0x3792d4\n0x3792dc"]
    BB15["Block 15\n0x3792e0\n0x3792e0"]
    BB16["Block 16\n0x3792e4\n0x3792e4"]
    BB17["Block 17\n0x3792e8\n0x379314"]
    BB18["Block 18\n0x379318\n0x379338"]
    BB19["Block 19\n0x37934c\n0x37935c"]
    BB20["Block 20\n0x379360\n0x37936c"]
    BB21["Block 21\n0x379370\n0x379370"]
    BB22["Block 22\n0x379374\n0x379388"]
    BB23["Block 23\n0x37933c\n0x379348"]
    BB24["Block 24\n0x379394\n0x379394"]
    BB25["Block 25\n0x379398\n0x3793ac"]
    BB26["Block 26\n0x3793b0\n0x3793d0"]
    BB27["Block 27\n0x3793d4\n0x3793dc"]
    BB28["Block 28\n0x3791c0\n0x3791e0"]
    BB29["Block 29\n0x379404\n0x37940c"]
    BB30["Block 30\n0x3791bc\n0x3791e0"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB30
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB28
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB29
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB19
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37918c | 0x3791b0 | 0 | 2 |
| 1 | 0x3791b4 | 0x3791b8 | 1 | 2 |
| 2 | 0x3791e4 | 0x3791ec | 1 | 2 |
| 3 | 0x3791c0 | 0x3791e0 | 1 | 0 |
| 4 | 0x3791f0 | 0x379204 | 1 | 2 |
| 5 | 0x3791c0 | 0x3791e0 | 1 | 0 |
| 6 | 0x379208 | 0x379210 | 1 | 2 |
| 7 | 0x379214 | 0x379218 | 1 | 2 |
| 8 | 0x37921c | 0x379224 | 1 | 2 |
| 9 | 0x379228 | 0x379238 | 1 | 1 |
| 10 | 0x37923c | 0x379294 | 2 | 2 |
| 11 | 0x379298 | 0x3792bc | 1 | 2 |
| 12 | 0x3793e4 | 0x379400 | 1 | 1 |
| 13 | 0x3792c0 | 0x3792d0 | 1 | 1 |
| 14 | 0x3792d4 | 0x3792dc | 2 | 2 |
| 15 | 0x3792e0 | 0x3792e0 | 1 | 1 |
| 16 | 0x3792e4 | 0x3792e4 | 2 | 1 |
| 17 | 0x3792e8 | 0x379314 | 2 | 2 |
| 18 | 0x379318 | 0x379338 | 1 | 1 |
| 19 | 0x37934c | 0x37935c | 2 | 2 |
| 20 | 0x379360 | 0x37936c | 1 | 1 |
| 21 | 0x379370 | 0x379370 | 2 | 2 |
| 22 | 0x379374 | 0x379388 | 1 | 1 |
| 23 | 0x37933c | 0x379348 | 1 | 1 |
| 24 | 0x379394 | 0x379394 | 2 | 2 |
| 25 | 0x379398 | 0x3793ac | 1 | 1 |
| 26 | 0x3793b0 | 0x3793d0 | 2 | 2 |
| 27 | 0x3793d4 | 0x3793dc | 2 | 2 |
| 28 | 0x3791c0 | 0x3791e0 | 1 | 0 |
| 29 | 0x379404 | 0x37940c | 3 | 1 |
| 30 | 0x3791bc | 0x3791e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x37918c\n0x3791b3"]
    BB1["Block 1\n0x3791b4\n0x3791bb"]
    BB2["Block 2\n0x3791bc\n0x3791bf"]
    BB3["Block 3\n0x3791c0\n0x3791e3"]
    BB4["Block 4\n0x3791e4\n0x3791ef"]
    BB5["Block 5\n0x3791f0\n0x379207"]
    BB6["Block 6\n0x379208\n0x379213"]
    BB7["Block 7\n0x379214\n0x37921b"]
    BB8["Block 8\n0x37921c\n0x379227"]
    BB9["Block 9\n0x379228\n0x37923b"]
    BB10["Block 10\n0x37923c\n0x379297"]
    BB11["Block 11\n0x379298\n0x3792bf"]
    BB12["Block 12\n0x3792c0\n0x3792d3"]
    BB13["Block 13\n0x3792d4\n0x3792df"]
    BB14["Block 14\n0x3792e0\n0x3792e3"]
    BB15["Block 15\n0x3792e4\n0x3792e7"]
    BB16["Block 16\n0x3792e8\n0x379317"]
    BB17["Block 17\n0x379318\n0x37933b"]
    BB18["Block 18\n0x37933c\n0x37934b"]
    BB19["Block 19\n0x37934c\n0x37935f"]
    BB20["Block 20\n0x379360\n0x37936f"]
    BB21["Block 21\n0x379370\n0x379373"]
    BB22["Block 22\n0x379374\n0x37938b"]
    BB23["Block 23\n0x37938c\n0x37938f"]
    BB24["Block 24\n0x379390\n0x379397"]
    BB25["Block 25\n0x379398\n0x3793af"]
    BB26["Block 26\n0x3793b0\n0x3793d3"]
    BB27["Block 27\n0x3793d4\n0x3793df"]
    BB28["Block 28\n0x3793e0\n0x3793e3"]
    BB29["Block 29\n0x3793e4\n0x379403"]
    BB30["Block 30\n0x379404\n0x37940f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB18
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB3
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37918c | 0x3791b3 | 10 |
| 1 | 0x3791b4 | 0x3791bb | 2 |
| 2 | 0x3791bc | 0x3791bf | 1 |
| 3 | 0x3791c0 | 0x3791e3 | 9 |
| 4 | 0x3791e4 | 0x3791ef | 3 |
| 5 | 0x3791f0 | 0x379207 | 6 |
| 6 | 0x379208 | 0x379213 | 3 |
| 7 | 0x379214 | 0x37921b | 2 |
| 8 | 0x37921c | 0x379227 | 3 |
| 9 | 0x379228 | 0x37923b | 5 |
| 10 | 0x37923c | 0x379297 | 23 |
| 11 | 0x379298 | 0x3792bf | 10 |
| 12 | 0x3792c0 | 0x3792d3 | 5 |
| 13 | 0x3792d4 | 0x3792df | 3 |
| 14 | 0x3792e0 | 0x3792e3 | 1 |
| 15 | 0x3792e4 | 0x3792e7 | 1 |
| 16 | 0x3792e8 | 0x379317 | 12 |
| 17 | 0x379318 | 0x37933b | 9 |
| 18 | 0x37933c | 0x37934b | 4 |
| 19 | 0x37934c | 0x37935f | 5 |
| 20 | 0x379360 | 0x37936f | 4 |
| 21 | 0x379370 | 0x379373 | 1 |
| 22 | 0x379374 | 0x37938b | 6 |
| 23 | 0x37938c | 0x37938f | 1 |
| 24 | 0x379390 | 0x379397 | 2 |
| 25 | 0x379398 | 0x3793af | 6 |
| 26 | 0x3793b0 | 0x3793d3 | 9 |
| 27 | 0x3793d4 | 0x3793df | 3 |
| 28 | 0x3793e0 | 0x3793e3 | 1 |
| 29 | 0x3793e4 | 0x379403 | 8 |
| 30 | 0x379404 | 0x37940f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 8 | 16 |
| 7 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 17 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 2 | 28 |
| 6 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d2f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x378f50, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x37871c, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |

## Call Graph

```mermaid
flowchart LR
    RxPipelineClone["RxPipelineClone"]
    RxPipelineCreate_callee["RxPipelineCreate"]
    RxPipelineClone -->|"call"| RxPipelineCreate_callee
    RxPipelineLock_callee["RxPipelineLock"]
    RxPipelineClone -->|"call"| RxPipelineLock_callee
    memcpy_callee["memcpy"]
    RxPipelineClone -->|"call"| memcpy_callee
    None_callee[""]
    RxPipelineClone --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RxPipelineClone -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    RxPipelineClone -->|"call"| memcpy_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    RxPipelineClone -->|"call"| RxLockedPipeUnlock_callee
    _rwerror_callee["_rwerror"]
    RxPipelineClone -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxPipelineClone -->|"call"| RwErrorSet_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    RxPipelineClone -->|"call"| _rxPipelineDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x3791e4` | No | Yes | RxPipelineCreate |
| `RxPipelineLock` | `—` | `0x378f50` | `0x37920c` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x379258` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3792a0` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3792d0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37936c` | No | Yes | memcpy |
| `RxLockedPipeUnlock` | `—` | `0x37871c` | `0x3793d8` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3793f4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x379400` | No | Yes | RwErrorSet |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x379408` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8690f8` | — | — | INDIRECTION | No | Yes |
| `0x890dc8` | — | — | DATA | No | Yes |
