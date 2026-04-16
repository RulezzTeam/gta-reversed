# Function: `RxLockedPipeReplaceNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379a30` |
| **Signature** | `RxPipeline * RxLockedPipeReplaceNode(RxPipeline * pipeline, RxPipelineNode * node, RxNodeDefinition * nodeDef)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x379a30` .. `0x379baf` |

## Function Metadata

**Comment:**

p2define.cpp:2576
DWARF DIE: 108f19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379a30
 * Signature: RxPipeline * RxLockedPipeReplaceNode(RxPipeline * pipeline, RxPipelineNode * node, RxNodeDefinition * nodeDef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _NodeCreate @ 0x379814 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: PipelineNodeDestroy @ 0x31d650 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* p2define.cpp:2576
   DWARF DIE: 108f19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline *
RxLockedPipeReplaceNode(RxPipeline *pipeline,RxPipelineNode *node,RxNodeDefinition *nodeDef)

{
  RxPipelineNode *pRVar1;
  RwBool RVar2;
  RxPipeline *pRVar3;
  RwUInt32 RVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  RxPipelineNode *node_00;
  RxPipelineNode *pRVar9;
  
  pRVar3 = pipeline;
  if ((((pipeline != (RxPipeline *)0x0) &&
       (pRVar3 = (RxPipeline *)0x0, node != (RxPipelineNode *)0x0)) && (pipeline->locked != 0)) &&
     ((pRVar3 = (RxPipeline *)0x0, nodeDef != (RxNodeDefinition *)0x0 &&
      (node->nodeDef != (RxNodeDefinition *)0x0)))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 commonOuts@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 newIndex@[???]
                       Unresolved local var: RwUInt32 oldIndex@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RxPipelineNode * newNode@[???] */
    pRVar9 = pipeline->nodes;
    uVar7 = pipeline->numNodes;
    node_00 = pRVar9 + uVar7;
    RVar2 = _NodeCreate(pipeline,node_00,nodeDef);
    if (RVar2 == 0) {
      pRVar3 = (RxPipeline *)0x0;
    }
    else {
      RVar4 = pRVar9[uVar7].numOutputs;
      pRVar1 = node_00;
      if (node->numOutputs <= RVar4) {
        pRVar1 = node;
      }
      uVar8 = pRVar1->numOutputs;
      if (uVar8 != 0) {
        memcpy(pRVar9[uVar7].outputs,node->outputs,(ulong)uVar8 << 2);
        RVar4 = pRVar9[uVar7].numOutputs;
      }
      if (uVar8 < RVar4) {
        memset(node->outputs + uVar8,0xff,(ulong)(RVar4 - uVar8) << 2);
      }
      if (pipeline->numNodes != 0) {
        pRVar9 = pipeline->nodes;
        uVar7 = 0;
        uVar5 = (long)node_00 - (long)pRVar9;
        uVar6 = (long)node - (long)pRVar9;
        do {
          if (pRVar9[uVar7].numOutputs != 0) {
            uVar8 = 0;
            do {
              if (pRVar9[uVar7].outputs[uVar8] == (int)(uVar6 >> 4) * -0x33333333) {
                pRVar9[uVar7].outputs[uVar8] = (int)(uVar5 >> 4) * -0x33333333;
                pRVar9 = pipeline->nodes;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < pRVar9[uVar7].numOutputs);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < pipeline->numNodes);
      }
      PipelineNodeDestroy(node,pipeline);
      pRVar3 = pipeline;
    }
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x379a50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x379a50` | **CBRANCH** | `` | `(ram, 0x379b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x379a50` | **COPY** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x379a54` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x379a58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x379a58` | **CBRANCH** | `` | `(ram, 0x379b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x379a58` | **COPY** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x379a5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 8 | `0x379a5c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x379a60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x379a60` | **CBRANCH** | `` | `(ram, 0x379b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x379a64` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x379a68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x379a68` | **CBRANCH** | `` | `(ram, 0x379b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x379a68` | **COPY** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x379a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 16 | `0x379a6c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x379a70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x379a70` | **CBRANCH** | `` | `(ram, 0x379b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x379a74` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x379a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x379a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x379a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x379a78` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x379a78` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x379a78` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x379a84` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x379a8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x379814, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 28 | `0x379a90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x379a90` | **CBRANCH** | `` | `(ram, 0x379b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x379a9c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 31 | `0x379a9c` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x379a9c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x379aa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x379aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x379aa4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 36 | `0x379aa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x379aa8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000143, 8), (unique, 0x1000014b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x379aa8` | **COPY** | `(unique, 0x10000143, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 39 | `0x379aa8` | **COPY** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 40 | `0x379aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x379aac` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x379aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x379ab0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x379ab0` | **CBRANCH** | `` | `(ram, 0x379ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x379abc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x379abc` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x379abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x379ac0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x379ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x379ac4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Left bit shift |
| 51 | `0x379ac8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 52 | `0x379acc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 53 | `0x379ad0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x379ad4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 55 | `0x379ad4` | **CBRANCH** | `` | `(ram, 0x379af0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x379ad8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x379ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x379adc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 59 | `0x379adc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x379ae0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 61 | `0x379ae8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x379aec` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0xff, 4), (register...` | Direct function call |
| 63 | `0x379af0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x379af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x379af4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x379af4` | **CBRANCH** | `` | `(ram, 0x379b80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x379af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x379af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x379b04` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x379b08` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000183, 8), (unique, 0x1000018b, 8)` | Integer subtraction |
| 71 | `0x379b08` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 72 | `0x379b08` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 73 | `0x379b0c` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x10000193, 8), (unique, 0x1000019b, 8)` | Integer subtraction |
| 74 | `0x379b0c` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x379b0c` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 76 | `0x379b10` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 77 | `0x379b14` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 78 | `0x379b18` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 79 | `0x379b18` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x379b1c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 81 | `0x379b1c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x379b24` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x379b24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x379b24` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x379b28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x379b28` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x379b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x379b2c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x379b2c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x379b30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x379b30` | **CBRANCH** | `` | `(ram, 0x379b70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x379b34` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x379b38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x379b38` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x379b3c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x379b3c` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x379b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x379b40` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x379b40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x379b40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x379b44` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x379b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x55e00, 4)` | Integer equality comparison (==) |
| 103 | `0x379b4c` | **CBRANCH** | `` | `(ram, 0x379b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x379b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 105 | `0x379b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x379b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x379b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x379b5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x379b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x379b60` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x379b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x379b64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x379b68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 114 | `0x379b6c` | **CBRANCH** | `` | `(ram, 0x379b38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x379b70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x379b70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x379b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x379b74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 119 | `0x379b78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 120 | `0x379b7c` | **CBRANCH** | `` | `(ram, 0x379b24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 121 | `0x379b88` | **CALL** | `` | `(ram, 0x31d650, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 122 | `0x379b90` | **BRANCH** | `` | `(ram, 0x379b98, 1)` | Unconditional jump to target address |
| 123 | `0x379b90` | **COPY** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 124 | `0x379b94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x379b98` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000153, 8), (unique, 0x1000015b, 8), (unique, 0x1000015b...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x379bac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 36 | 823 | 787 |
| node | (register, 0x4008, 8) | ? | — | 39 | 826 | 787 |
| nodeDef | (register, 0x4010, 8) | ? | — | 47 | 64 | 17 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 231 | 692 | 461 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 56 | 813 | 757 |
| uVar7 | (register, 0x4060, 4) | ? | — | 160 | 815 | 655 |
| uVar7 | (register, 0x4060, 4) | ? | — | 691 | 692 | 1 |
| uVar6 | (register, 0x4058, 8) | ? | — | 152 | 154 | 2 |
| uVar5 | (register, 0x4048, 8) | ? | — | 151 | 153 | 2 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 106 | 683 | 577 |
| RVar4 | (unique, 0x49300, 4) | ? | — | 71 | 683 | 612 |
| RVar4 | (register, 0x4040, 4) | ? | — | 118 | 683 | 565 |
| pRVar3 | (unique, 0x10000153, 8) | ? | — | 522 | 818 | 296 |
| pRVar3 | (unique, 0x1000015b, 8) | ? | — | 522 | 819 | 297 |
| pRVar3 | (unique, 0x1000016b, 8) | ? | — | 522 | 821 | 299 |
| pRVar3 | (unique, 0x1000017b, 8) | ? | — | 522 | 823 | 301 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 280 | 522 | 242 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 281 | 522 | 241 |
| RVar2 | (register, 0x4000, 4) | ? | — | 64 | 65 | 1 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 379 | 789 | 410 |
| pRVar1 | (unique, 0x10000143, 8) | ? | — | 379 | 816 | 437 |
| pRVar1 | (unique, 0x1000014b, 8) | ? | — | 379 | 817 | 438 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 554 | 557 | 3 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 554 | 799 | 245 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 553 | 808 | 255 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 553 | 802 | 249 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 201 | 553 | 352 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 144 | 827 | 683 |
| pRVar9 | (register, 0x40b8, 8) | ? | — | 54 | 791 | 737 |
| node_00 | (register, 0x40a8, 8) | ? | — | 64 | 824 | 760 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 210 | 700 | 490 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 91 | 122 | 31 |
| uVar8 | (register, 0x4068, 4) | ? | — | 176 | 700 | 524 |
| uVar8 | (register, 0x4068, 4) | ? | — | 699 | 700 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| node | RxPipelineNode * | 1 |
| nodeDef | RxNodeDefinition * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar3 | RxPipeline * | (register, 0x4000, 8) |
| pRVar3 | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4060, 4) | 0x379b24 | INT_ZEXT@0x379b24, INT_ZEXT@0x379b2c, INT_ZEXT@0x379b2c, INT_ADD@0x379b74 |
| RVar4 | (register, 0x4040, 4) | 0x379ad0 | INT_LESS@0x379ad4, INT_SUB@0x379adc |
| pRVar3 | (register, 0x4000, 8) | 0x379b98 | RETURN@0x379bac |
| pRVar1 | (unique, 0x3b500, 8) | 0x379aa8 | PTRSUB@0x379aac |
| pRVar9 | (register, 0x4040, 8) | 0x379b70 | MULTIEQUAL@0x379b24 |
| pRVar9 | (register, 0x4040, 8) | 0x379b24 | PTRADD@0x379b28, MULTIEQUAL@0x379b38, MULTIEQUAL@0x379b70 |
| pRVar9 | (register, 0x4040, 8) | 0x379b5c | MULTIEQUAL@0x379b38, PTRADD@0x379b60, MULTIEQUAL@0x379b70 |
| pRVar9 | (register, 0x4040, 8) | 0x379b38 | PTRADD@0x379b3c, MULTIEQUAL@0x379b5c |
| uVar8 | (register, 0x4068, 4) | 0x379b38 | INT_ZEXT@0x379b40, INT_ZEXT@0x379b44, INT_ADD@0x379b64 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 111

## Decompiler AST

Nodes: 278 | Edges: 277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379a30 | — |
| block_1 | BlockNode | B1 | 0x379a54 | — |
| block_2 | BlockNode | B2 | 0x379a5c | — |
| block_3 | BlockNode | B3 | 0x379a64 | — |
| block_4 | BlockNode | B4 | 0x379a6c | — |
| block_5 | BlockNode | B5 | 0x379a74 | — |
| block_6 | BlockNode | B6 | 0x379b94 | — |
| block_7 | BlockNode | B7 | 0x379a94 | — |
| block_8 | BlockNode | B8 | 0x379aa8 | — |
| block_9 | BlockNode | B9 | 0x379aa8 | — |
| block_10 | BlockNode | B10 | 0x379ab4 | — |
| block_11 | BlockNode | B11 | 0x379ad0 | — |
| block_12 | BlockNode | B12 | 0x379ad8 | — |
| block_13 | BlockNode | B13 | 0x379af0 | — |
| block_14 | BlockNode | B14 | 0x379af8 | — |
| block_15 | BlockNode | B15 | 0x379b24 | — |
| block_16 | BlockNode | B16 | 0x379b34 | — |
| block_17 | BlockNode | B17 | 0x379b38 | — |
| block_18 | BlockNode | B18 | 0x379b50 | — |
| block_19 | BlockNode | B19 | 0x379b5c | — |
| block_20 | BlockNode | B20 | 0x379b70 | — |
| block_21 | BlockNode | B21 | 0x379b80 | — |
| block_22 | BlockNode | B22 | 0x379b98 | — |
| stmt_0 | StmtNode | assignment | 0x379a50 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x379a50 | 1 |
| expr_3 | ExprNode | None (ram, 0x379b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x379a50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x379a54 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x379a58 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x379a58 | 5 |
| expr_11 | ExprNode | None (ram, 0x379b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x379a58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x379a5c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x379a5c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x379a60 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x379a60 | 10 |
| expr_21 | ExprNode | None (ram, 0x379b98, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x379a64 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x379a68 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x379a68 | 13 |
| expr_27 | ExprNode | None (ram, 0x379b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x379a68 | 14 |
| expr_29 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x379a6c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x379a6c | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x379a70 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x379a70 | 18 |
| expr_37 | ExprNode | None (ram, 0x379b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x379a74 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x379a74 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x379a78 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x379a78 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x379a78 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x379a78 | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x379a78 | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x379a84 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | call | 0x379a8c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x379814, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x379a90 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x379a90 | 29 |
| expr_59 | ExprNode | None (ram, 0x379b94, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x379a9c | 30 |
| expr_61 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x379a9c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007b, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_64 | StmtNode | assignment | 0x379a9c | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x379aa0 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x379aa0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x379aa4 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x379aa8 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x379aa8 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000143, 8), (unique, 0x1000014b, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x379aa8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000143, 8) (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x379aa8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | load | 0x379aac | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x379aac | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x379aac | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x379ab0 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x379ab0 | 44 |
| expr_89 | ExprNode | None (ram, 0x379ad0, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | load | 0x379abc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x379abc | 46 |
| expr_93 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_94 | StmtNode | assignment | 0x379abc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | load | 0x379ac0 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x379ac0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x379ac4 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | call | 0x379ac8 | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_104 | StmtNode | load | 0x379acc | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x379ad0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x379ad4 | 54 |
| expr_109 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x379ad4 | 55 |
| expr_111 | ExprNode | None (ram, 0x379af0, 1), (unique, 0x2000, 1) | — | — |
| stmt_112 | StmtNode | load | 0x379ad8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x379ad8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x379adc | 58 |
| expr_117 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x379adc | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x379ae0 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x379ae8 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | call | 0x379aec | 62 |
| expr_125 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0xff, 4), (register, 0... | — | — |
| stmt_126 | StmtNode | load | 0x379af0 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x379af0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x379af4 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x379af4 | 66 |
| expr_133 | ExprNode | None (ram, 0x379b80, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | load | 0x379af8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x379af8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x379b04 | 69 |
| expr_139 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x379b08 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x379b08 | 71 |
| expr_143 | ExprNode | (unique, 0x10000183, 8) (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x379b08 | 72 |
| expr_145 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x379b0c | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (unique, 0x10000193, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x379b0c | 74 |
| expr_149 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x379b0c | 75 |
| expr_151 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x379b10 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x379b14 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x379b18 | 78 |
| expr_157 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x379b18 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x379b1c | 80 |
| expr_161 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x379b1c | 81 |
| expr_163 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x379b24 | 82 |
| expr_165 | ExprNode | (unique, 0x83300, 8) (register, 0x4060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x379b24 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x379b24 | 84 |
| expr_169 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | load | 0x379b28 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x379b28 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4040, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_174 | StmtNode | assignment | 0x379b28 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x379b2c | 88 |
| expr_177 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x379b2c | 89 |
| expr_179 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x379b30 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x379b30 | 91 |
| expr_183 | ExprNode | None (ram, 0x379b70, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x379b34 | 92 |
| expr_185 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x379b38 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x379b38 | 94 |
| expr_189 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | load | 0x379b3c | 95 |
| expr_191 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x379b3c | 96 |
| expr_193 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4040, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_194 | StmtNode | assignment | 0x379b3c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x379b40 | 98 |
| expr_197 | ExprNode | (unique, 0xab00, 8) (register, 0x4068, 4) | — | — |
| stmt_198 | StmtNode | load | 0x379b40 | 99 |
| expr_199 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x379b40 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x379b44 | 101 |
| expr_203 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x379b48 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x379b4c | 103 |
| expr_207 | ExprNode | None (ram, 0x379b5c, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | store | 0x379b50 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x379b50 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x4... | — | — |
| stmt_212 | StmtNode | load | 0x379b54 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x379b54 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x379b5c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | load | 0x379b60 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x379b60 | 110 |
| expr_221 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_222 | StmtNode | assignment | 0x379b60 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x379b64 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x379b68 | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x379b6c | 114 |
| expr_229 | ExprNode | None (ram, 0x379b38, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | load | 0x379b70 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x379b70 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x379b70 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x379b74 | 118 |
| expr_237 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x379b78 | 119 |
| expr_239 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x379b7c | 120 |
| expr_241 | ExprNode | None (ram, 0x379b24, 1), (register, 0x105, 1) | — | — |
| stmt_242 | StmtNode | call | 0x379b88 | 121 |
| expr_243 | ExprNode | None (ram, 0x31d650, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x379b90 | 122 |
| expr_245 | ExprNode | None (ram, 0x379b98, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x379b90 | 123 |
| expr_247 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x379b94 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x379b98 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (unique, 0x10000153, 8), (unique, 0x1000015b, 8), (uniq... | — | — |
| stmt_252 | StmtNode | return | 0x379bac | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x379a50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x379a50 | if ((unique, 0x31600, 1)) goto (ram, 0x379b98, 1) |  | (ram, 0x379b98, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x379a50 | (unique, 0x10000153, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x379a54 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x379a58 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x379a58 | if ((unique, 0x31600, 1)) goto (ram, 0x379b98, 1) |  | (ram, 0x379b98, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x379a58 | (unique, 0x1000015b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x379a5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 8 | 0x379a5c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x379a60 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x379a60 | if ((unique, 0x31500, 1)) goto (ram, 0x379b98, 1) |  | (ram, 0x379b98, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x379a64 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x379a68 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x379a68 | if ((unique, 0x31600, 1)) goto (ram, 0x379b98, 1) |  | (ram, 0x379b98, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x379a68 | (unique, 0x1000016b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x379a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 16 | 0x379a6c | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x379a70 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x379a70 | if ((unique, 0x31600, 1)) goto (ram, 0x379b98, 1) |  | (ram, 0x379b98, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x379a74 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x379a74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x379a78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x379a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x379a78 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x379a78 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x379a78 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x379a84 | (register, 0x40a8, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x50, 8)) | (register, 0x40a8, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x50, 8) | inferred |
| 27 | 0x379a8c | (register, 0x4000, 4) = (ram, 0x379814, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x379814, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 28 | 0x379a90 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x379a90 | if ((unique, 0x31500, 1)) goto (ram, 0x379b94, 1) |  | (ram, 0x379b94, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x379a9c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 31 | 0x379a9c | (unique, 0x1000007b, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x50, 8)) | (unique, 0x1000007b, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x50, 8) | inferred |
| 32 | 0x379a9c | (register, 0x40c8, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 33 | 0x379aa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x379aa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 35 | 0x379aa4 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 36 | 0x379aa8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 37 | 0x379aa8 | (unique, 0x3b500, 8) = phi((unique, 0x10000143, 8), (unique, 0x1000014b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000143, 8), (unique, 0x1000014b, 8) | inferred |
| 38 | 0x379aa8 | (unique, 0x10000143, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000143, 8) | (register, 0x40a8, 8) | inferred |
| 39 | 0x379aa8 | (unique, 0x1000014b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x379aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x379aac | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x379aac | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 43 | 0x379ab0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x379ab0 | if ((unique, 0x31500, 1)) goto (ram, 0x379ad0, 1) |  | (ram, 0x379ad0, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x379abc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x379abc | (unique, 0x100000a3, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x50, 8)) | (unique, 0x100000a3, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x50, 8) | inferred |
| 47 | 0x379abc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8), (const, 0x10, 8) | inferred |
| 48 | 0x379ac0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x379ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 50 | 0x379ac4 | (register, 0x4010, 8) = int_left((register, 0x40b0, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 51 | 0x379ac8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 52 | 0x379acc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 53 | 0x379ad0 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 54 | 0x379ad4 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 55 | 0x379ad4 | if ((unique, 0x2000, 1)) goto (ram, 0x379af0, 1) |  | (ram, 0x379af0, 1), (unique, 0x2000, 1) | inferred |
| 56 | 0x379ad8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x379ad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 58 | 0x379adc | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | exact |
| 59 | 0x379adc | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 60 | 0x379ae0 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 61 | 0x379ae8 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 62 | 0x379aec | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0xff, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0xff, 4), (regist... | inferred |
| 63 | 0x379af0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x379af0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 65 | 0x379af4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x379af4 | if ((unique, 0x31500, 1)) goto (ram, 0x379b80, 1) |  | (ram, 0x379b80, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x379af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x379af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x379b04 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x379b08 | (register, 0x4048, 8) = (unique, 0x10000183, 8) - (unique, 0x1000018b, 8) | (register, 0x4048, 8) | (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | exact |
| 71 | 0x379b08 | (unique, 0x10000183, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000183, 8) | (register, 0x40a8, 8) | inferred |
| 72 | 0x379b08 | (unique, 0x1000018b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000018b, 8) | (register, 0x4040, 8) | inferred |
| 73 | 0x379b0c | (register, 0x4058, 8) = (unique, 0x10000193, 8) - (unique, 0x1000019b, 8) | (register, 0x4058, 8) | (unique, 0x10000193, 8), (unique, 0x1000019b, 8) | exact |
| 74 | 0x379b0c | (unique, 0x10000193, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x379b0c | (unique, 0x1000019b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8) | inferred |
| 76 | 0x379b10 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 77 | 0x379b14 | (register, 0x4058, 8) = int_right((register, 0x4058, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 78 | 0x379b18 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (const, 0xcccccccd, 4) | inferred |
| 79 | 0x379b18 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 80 | 0x379b1c | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (const, 0xcccccccd, 4) | inferred |
| 81 | 0x379b1c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 82 | 0x379b24 | (unique, 0x83300, 8) = int_zext((register, 0x4060, 4)) | (unique, 0x83300, 8) | (register, 0x4060, 4) | inferred |
| 83 | 0x379b24 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 84 | 0x379b24 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 85 | 0x379b28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x379b28 | (unique, 0x100000e3, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (unique, 0x100000e3, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 87 | 0x379b28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 88 | 0x379b2c | (register, 0x4060, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4060, 8) | (register, 0x4060, 4) | inferred |
| 89 | 0x379b2c | (register, 0x4060, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4060, 8) | (register, 0x4060, 4) | inferred |
| 90 | 0x379b30 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x379b30 | if ((unique, 0x31500, 1)) goto (ram, 0x379b70, 1) |  | (ram, 0x379b70, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x379b34 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x379b38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 94 | 0x379b38 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 95 | 0x379b3c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x379b3c | (unique, 0x100000fb, 8) = ptradd((register, 0x4040, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100000fb, 8) | (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 97 | 0x379b3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x10, 8) | inferred |
| 98 | 0x379b40 | (unique, 0xab00, 8) = int_zext((register, 0x4068, 4)) | (unique, 0xab00, 8) | (register, 0x4068, 4) | inferred |
| 99 | 0x379b40 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x379b40 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 101 | 0x379b44 | (register, 0x4068, 8) = int_zext((register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x4068, 4) | inferred |
| 102 | 0x379b48 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x55e00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x55e00, 4) | inferred |
| 103 | 0x379b4c | if ((register, 0x108, 1)) goto (ram, 0x379b5c, 1) |  | (ram, 0x379b5c, 1), (register, 0x108, 1) | inferred |
| 104 | 0x379b50 | *((unique, 0xe300, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x55e00, 4) | exact |
| 105 | 0x379b50 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 106 | 0x379b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x379b54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x379b5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 109 | 0x379b60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x379b60 | (unique, 0x1000012b, 8) = ptradd((register, 0x4040, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 111 | 0x379b60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 112 | 0x379b64 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 113 | 0x379b68 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 114 | 0x379b6c | if ((register, 0x105, 1)) goto (ram, 0x379b38, 1) |  | (ram, 0x379b38, 1), (register, 0x105, 1) | inferred |
| 115 | 0x379b70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x379b70 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 117 | 0x379b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 118 | 0x379b74 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 119 | 0x379b78 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 120 | 0x379b7c | if ((register, 0x105, 1)) goto (ram, 0x379b24, 1) |  | (ram, 0x379b24, 1), (register, 0x105, 1) | inferred |
| 121 | 0x379b88 | (ram, 0x31d650, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x31d650, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x379b90 | branch((ram, 0x379b98, 1)) |  | (ram, 0x379b98, 1) | inferred |
| 123 | 0x379b90 | (unique, 0x1000017b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x379b94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x379b98 | (register, 0x4000, 8) = phi((unique, 0x10000153, 8), (unique, 0x1000015b, 8), (unique, 0x1000015b, 8), (unique, 0x1000016b, 8), (unique, 0x1000016b, 8), (unique, 0x1000017b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000153, 8), (unique, 0x1000015b, 8), (unique, 0x100001... | inferred |
| 126 | 0x379bac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x379a30\n0x379a50"]
    BB1["Block 1\n0x379a54\n0x379a58"]
    BB2["Block 2\n0x379a5c\n0x379a60"]
    BB3["Block 3\n0x379a64\n0x379a68"]
    BB4["Block 4\n0x379a6c\n0x379a70"]
    BB5["Block 5\n0x379a74\n0x379a90"]
    BB6["Block 6\n0x379b94\n0x379b94"]
    BB7["Block 7\n0x379a94\n0x379aa8"]
    BB8["Block 8\n0x379aa8\n0x379aa8"]
    BB9["Block 9\n0x379aa8\n0x379ab0"]
    BB10["Block 10\n0x379ab4\n0x379acc"]
    BB11["Block 11\n0x379ad0\n0x379ad4"]
    BB12["Block 12\n0x379ad8\n0x379aec"]
    BB13["Block 13\n0x379af0\n0x379af4"]
    BB14["Block 14\n0x379af8\n0x379b20"]
    BB15["Block 15\n0x379b24\n0x379b30"]
    BB16["Block 16\n0x379b34\n0x379b34"]
    BB17["Block 17\n0x379b38\n0x379b4c"]
    BB18["Block 18\n0x379b50\n0x379b54"]
    BB19["Block 19\n0x379b5c\n0x379b6c"]
    BB20["Block 20\n0x379b70\n0x379b7c"]
    BB21["Block 21\n0x379b80\n0x379b90"]
    BB22["Block 22\n0x379b98\n0x379bac"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB15
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379a30 | 0x379a50 | 0 | 2 |
| 1 | 0x379a54 | 0x379a58 | 1 | 2 |
| 2 | 0x379a5c | 0x379a60 | 1 | 2 |
| 3 | 0x379a64 | 0x379a68 | 1 | 2 |
| 4 | 0x379a6c | 0x379a70 | 1 | 2 |
| 5 | 0x379a74 | 0x379a90 | 1 | 2 |
| 6 | 0x379b94 | 0x379b94 | 1 | 1 |
| 7 | 0x379a94 | 0x379aa8 | 1 | 2 |
| 8 | 0x379aa8 | 0x379aa8 | 1 | 1 |
| 9 | 0x379aa8 | 0x379ab0 | 2 | 2 |
| 10 | 0x379ab4 | 0x379acc | 1 | 1 |
| 11 | 0x379ad0 | 0x379ad4 | 2 | 2 |
| 12 | 0x379ad8 | 0x379aec | 1 | 1 |
| 13 | 0x379af0 | 0x379af4 | 2 | 2 |
| 14 | 0x379af8 | 0x379b20 | 1 | 1 |
| 15 | 0x379b24 | 0x379b30 | 2 | 2 |
| 16 | 0x379b34 | 0x379b34 | 1 | 1 |
| 17 | 0x379b38 | 0x379b4c | 2 | 2 |
| 18 | 0x379b50 | 0x379b54 | 1 | 1 |
| 19 | 0x379b5c | 0x379b6c | 2 | 2 |
| 20 | 0x379b70 | 0x379b7c | 2 | 2 |
| 21 | 0x379b80 | 0x379b90 | 2 | 1 |
| 22 | 0x379b98 | 0x379bac | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x379a30\n0x379a53"]
    BB1["Block 1\n0x379a54\n0x379a5b"]
    BB2["Block 2\n0x379a5c\n0x379a63"]
    BB3["Block 3\n0x379a64\n0x379a6b"]
    BB4["Block 4\n0x379a6c\n0x379a73"]
    BB5["Block 5\n0x379a74\n0x379a93"]
    BB6["Block 6\n0x379a94\n0x379ab3"]
    BB7["Block 7\n0x379ab4\n0x379acf"]
    BB8["Block 8\n0x379ad0\n0x379ad7"]
    BB9["Block 9\n0x379ad8\n0x379aef"]
    BB10["Block 10\n0x379af0\n0x379af7"]
    BB11["Block 11\n0x379af8\n0x379b23"]
    BB12["Block 12\n0x379b24\n0x379b33"]
    BB13["Block 13\n0x379b34\n0x379b37"]
    BB14["Block 14\n0x379b38\n0x379b4f"]
    BB15["Block 15\n0x379b50\n0x379b5b"]
    BB16["Block 16\n0x379b5c\n0x379b6f"]
    BB17["Block 17\n0x379b70\n0x379b7f"]
    BB18["Block 18\n0x379b80\n0x379b93"]
    BB19["Block 19\n0x379b94\n0x379b97"]
    BB20["Block 20\n0x379b98\n0x379baf"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379a30 | 0x379a53 | 9 |
| 1 | 0x379a54 | 0x379a5b | 2 |
| 2 | 0x379a5c | 0x379a63 | 2 |
| 3 | 0x379a64 | 0x379a6b | 2 |
| 4 | 0x379a6c | 0x379a73 | 2 |
| 5 | 0x379a74 | 0x379a93 | 8 |
| 6 | 0x379a94 | 0x379ab3 | 8 |
| 7 | 0x379ab4 | 0x379acf | 7 |
| 8 | 0x379ad0 | 0x379ad7 | 2 |
| 9 | 0x379ad8 | 0x379aef | 6 |
| 10 | 0x379af0 | 0x379af7 | 2 |
| 11 | 0x379af8 | 0x379b23 | 11 |
| 12 | 0x379b24 | 0x379b33 | 4 |
| 13 | 0x379b34 | 0x379b37 | 1 |
| 14 | 0x379b38 | 0x379b4f | 6 |
| 15 | 0x379b50 | 0x379b5b | 3 |
| 16 | 0x379b5c | 0x379b6f | 5 |
| 17 | 0x379b70 | 0x379b7f | 4 |
| 18 | 0x379b80 | 0x379b93 | 5 |
| 19 | 0x379b94 | 0x379b97 | 1 |
| 20 | 0x379b98 | 0x379baf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 13 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | node | RxPipelineNode * |
| parameter | nodeDef | RxNodeDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x379814, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d650, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxLockedPipeReplaceNode["RxLockedPipeReplaceNode"]
    _NodeCreate_callee["_NodeCreate"]
    RxLockedPipeReplaceNode -->|"call"| _NodeCreate_callee
    memcpy_callee["memcpy"]
    RxLockedPipeReplaceNode -->|"call"| memcpy_callee
    memset_callee["memset"]
    RxLockedPipeReplaceNode -->|"call"| memset_callee
    PipelineNodeDestroy_callee["PipelineNodeDestroy"]
    RxLockedPipeReplaceNode -->|"call"| PipelineNodeDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_NodeCreate` | `—` | `0x379814` | `0x379a8c` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x379ac8` | No | Yes | memcpy |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x379aec` | No | Yes | memset |
| `PipelineNodeDestroy` | `—` | `0x31d650` | `0x379b88` | No | Yes | PipelineNodeDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869128` | — | — | INDIRECTION | No | Yes |
| `0x890ea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RxLockedPipeReplaceNode | — | WRITE | Yes | Yes |
