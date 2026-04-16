# Function: `_rwIm3DCreatePlatformRenderPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376990` |
| **Signature** | `RwBool _rwIm3DCreatePlatformRenderPipelines(rwIm3DRenderPipelines * globalPipes)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x376990` .. `0x376a5b` |

## Function Metadata

**Comment:**

im3dpipe.cpp:141
DWARF DIE: fbf15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376990
 * Signature: RwBool _rwIm3DCreatePlatformRenderPipelines(rwIm3DRenderPipelines * globalPipes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLSubmitNoLight @ 0x327700 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RwIm3DSetRenderPipeline @ 0x31f4c0 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: rwIm3DRenderPipelines * | rwIm3DRenderPipelines
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* im3dpipe.cpp:141
   DWARF DIE: fbf15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwIm3DCreatePlatformRenderPipelines(rwIm3DRenderPipelines *globalPipes)

{
  RxPipeline *pRVar1;
  RxPipeline *pRVar2;
  RxNodeDefinition *nodeDef0;
  
                    /* Unresolved local var: RxPipeline * pipe@[???] */
  pRVar1 = RxPipelineCreate();
  if (pRVar1 != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxLockedPipe * lockedPipe@[???] */
    pRVar1->pluginId = 1;
    pRVar2 = RxPipelineLock(pRVar1);
    if (pRVar2 != (RxPipeline *)0x0) {
      nodeDef0 = RxNodeDefinitionGetOpenGLSubmitNoLight();
      pRVar1 = RxLockedPipeAddFragment(pRVar2,(RwUInt32 *)0x0,nodeDef0,0);
      pRVar2 = RxLockedPipeUnlock(pRVar1);
      pRVar1 = (RxPipeline *)0x0;
      if (pRVar2 != (RxPipeline *)0x0) {
        globalPipes->triList = pRVar2;
        globalPipes->triFan = pRVar2;
        globalPipes->triStrip = pRVar2;
        globalPipes->lineList = pRVar2;
        globalPipes->polyLine = pRVar2;
        RwIm3DSetRenderPipeline(pRVar2,rwPRIMTYPETRILIST);
        RwIm3DSetRenderPipeline(pRVar2,rwPRIMTYPETRIFAN);
        RwIm3DSetRenderPipeline(pRVar2,rwPRIMTYPETRISTRIP);
        RwIm3DSetRenderPipeline(pRVar2,rwPRIMTYPELINELIST);
        RwIm3DSetRenderPipeline(pRVar2,rwPRIMTYPEPOLYLINE);
        return 1;
      }
    }
    _rxPipelineDestroy(pRVar1);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3769a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 1 | `0x3769ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3769ac` | **CBRANCH** | `` | `(ram, 0x376a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3769b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 4 | `0x3769b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3769bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3769c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3769c4` | **CBRANCH** | `` | `(ram, 0x376a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3769c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327700, 8)` | Direct function call |
| 9 | `0x3769dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 10 | `0x3769e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x3769e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x3769e8` | **CBRANCH** | `` | `(ram, 0x376a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3769e8` | **COPY** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3769f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x3769f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x3769f4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3769f4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3769f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x3769f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x3769f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3769f8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3769fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 23 | `0x3769fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x376a00` | **CALL** | `` | `(ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 25 | `0x376a0c` | **CALL** | `` | `(ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 26 | `0x376a18` | **CALL** | `` | `(ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 27 | `0x376a28` | **CALL** | `` | `(ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 28 | `0x376a34` | **CALL** | `` | `(ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 29 | `0x376a3c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x10000066, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x376a40` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 31 | `0x376a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x376a58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x376a58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x376a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| globalPipes | (register, 0x4000, 8) | ? | — | 376 | 380 | 4 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 33 | 44 | 11 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 46 | 86 | 40 |
| nodeDef0 | (register, 0x4000, 8) | ? | — | 38 | 44 | 6 |
| pRVar1 | (unique, 0x10000066, 8) | ? | — | 286 | 371 | 85 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 24 | 375 | 351 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 44 | 46 | 2 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 108 | 286 | 178 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| globalPipes | rwIm3DRenderPipelines * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x40a0, 8) | 0x376a3c | CALL@0x376a40 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 33

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376990 | — |
| block_1 | BlockNode | B1 | 0x3769b0 | — |
| block_2 | BlockNode | B2 | 0x3769c8 | — |
| block_3 | BlockNode | B3 | 0x3769ec | — |
| block_4 | BlockNode | B4 | 0x376a3c | — |
| block_5 | BlockNode | B5 | 0x376a44 | — |
| stmt_0 | StmtNode | call | 0x3769a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3769ac | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3769ac | 2 |
| expr_5 | ExprNode | None (ram, 0x376a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3769b8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3769b8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3769bc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3769c4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3769c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x376a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3769c8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x327700, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3769dc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_20 | StmtNode | call | 0x3769e0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3769e8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3769e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x376a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3769e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3769f4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3769f4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3769f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3769f4 | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3769f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3769f8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3769f8 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3769f8 | 21 |
| expr_43 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3769fc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3769fc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | call | 0x376a00 | 24 |
| expr_49 | ExprNode | None (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | call | 0x376a0c | 25 |
| expr_51 | ExprNode | None (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_52 | StmtNode | call | 0x376a18 | 26 |
| expr_53 | ExprNode | None (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | call | 0x376a28 | 27 |
| expr_55 | ExprNode | None (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | call | 0x376a34 | 28 |
| expr_57 | ExprNode | None (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x376a3c | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x10000066, 8) | — | — |
| stmt_60 | StmtNode | call | 0x376a40 | 30 |
| expr_61 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x376a58 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x376a58 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x376a58 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | return | 0x376a58 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3769a4 | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 1 | 0x3769ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3769ac | if ((unique, 0x31600, 1)) goto (ram, 0x376a44, 1) |  | (ram, 0x376a44, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3769b8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 4 | 0x3769b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x3769bc | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3769c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3769c4 | if ((unique, 0x31600, 1)) goto (ram, 0x376a3c, 1) |  | (ram, 0x376a3c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3769c8 | (register, 0x4000, 8) = (ram, 0x327700, 8)() | (register, 0x4000, 8) | (ram, 0x327700, 8) | inferred |
| 9 | 0x3769dc | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 10 | 0x3769e0 | (register, 0x4000, 8) = (ram, 0x32ada0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3769e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3769e8 | if ((unique, 0x31600, 1)) goto (ram, 0x376a3c, 1) |  | (ram, 0x376a3c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3769e8 | (unique, 0x10000066, 8) = copy((const, 0x0, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x3769f4 | *((unique, 0x10000076, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4000, 8) | exact |
| 15 | 0x3769f4 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 16 | 0x3769f4 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3769f4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3769f8 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 19 | 0x3769f8 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 20 | 0x3769f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x3769f8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x3769fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 23 | 0x3769fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x376a00 | (ram, 0x31f4c0, 8)((register, 0x4000, 8), (const, 0x3, 4)) |  | (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 25 | 0x376a0c | (ram, 0x31f4c0, 8)((register, 0x4000, 8), (const, 0x5, 4)) |  | (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 26 | 0x376a18 | (ram, 0x31f4c0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 27 | 0x376a28 | (ram, 0x31f4c0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 28 | 0x376a34 | (ram, 0x31f4c0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x31f4c0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 29 | 0x376a3c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x10000066, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x10000066, 8) | inferred |
| 30 | 0x376a40 | (ram, 0x3251a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3251a0, 8), (register, 0x40a0, 8) | inferred |
| 31 | 0x376a58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x376a58 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x376a58 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x376a58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x376990\n0x3769ac"]
    BB1["Block 1\n0x3769b0\n0x3769c4"]
    BB2["Block 2\n0x3769c8\n0x3769e8"]
    BB3["Block 3\n0x3769ec\n0x376a58"]
    BB4["Block 4\n0x376a3c\n0x376a40"]
    BB5["Block 5\n0x376a44\n0x376a58"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376990 | 0x3769ac | 0 | 2 |
| 1 | 0x3769b0 | 0x3769c4 | 1 | 2 |
| 2 | 0x3769c8 | 0x3769e8 | 1 | 2 |
| 3 | 0x3769ec | 0x376a58 | 1 | 0 |
| 4 | 0x376a3c | 0x376a40 | 2 | 1 |
| 5 | 0x376a44 | 0x376a58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x376990\n0x3769af"]
    BB1["Block 1\n0x3769b0\n0x3769c7"]
    BB2["Block 2\n0x3769c8\n0x3769eb"]
    BB3["Block 3\n0x3769ec\n0x376a3b"]
    BB4["Block 4\n0x376a3c\n0x376a43"]
    BB5["Block 5\n0x376a44\n0x376a47"]
    BB6["Block 6\n0x376a48\n0x376a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376990 | 0x3769af | 8 |
| 1 | 0x3769b0 | 0x3769c7 | 6 |
| 2 | 0x3769c8 | 0x3769eb | 9 |
| 3 | 0x3769ec | 0x376a3b | 20 |
| 4 | 0x376a3c | 0x376a43 | 2 |
| 5 | 0x376a44 | 0x376a47 | 1 |
| 6 | 0x376a48 | 0x376a5b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | globalPipes | rwIm3DRenderPipelines * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d2f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3240d0, 8) |
| call_arg | callee: (ram, 0x327700, 8) |
| call_arg | callee: (ram, 0x323440, 8) |
| call_arg | callee: (ram, 0x32ada0, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x31f4c0, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwIm3DCreatePlatformRenderPipelines["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DCreatePlatformRenderPipelines_caller["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DCreatePlatformRenderPipelines_caller --> _rwIm3DCreatePlatformRenderPipelines
    RxPipelineCreate_callee["RxPipelineCreate"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RxPipelineCreate_callee
    RxPipelineLock_callee["RxPipelineLock"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RxPipelineLock_callee
    RxNodeDefinitionGetOpenGLSubmitNoLight_callee["RxNodeDefinitionGetOpenGLSubmitNoLight"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RxNodeDefinitionGetOpenGLSubmitNoLight_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RxLockedPipeAddFragment_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RxLockedPipeUnlock_callee
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    RwIm3DSetRenderPipeline_callee["RwIm3DSetRenderPipeline"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| RwIm3DSetRenderPipeline_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rwIm3DCreatePlatformRenderPipelines -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DCreatePlatformRenderPipelines` | `—` | `0x32eea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x3769a4` | No | Yes | RxPipelineCreate |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x3769bc` | No | Yes | RxPipelineLock |
| `RxNodeDefinitionGetOpenGLSubmitNoLight` | `—` | `0x327700` | `0x3769c8` | No | Yes | RxNodeDefinitionGetOpenGLSubmitNoLight |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x3769dc` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x3769e0` | No | Yes | RxLockedPipeUnlock |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376a00` | No | Yes | RwIm3DSetRenderPipeline |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376a0c` | No | Yes | RwIm3DSetRenderPipeline |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376a18` | No | Yes | RwIm3DSetRenderPipeline |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376a28` | No | Yes | RwIm3DSetRenderPipeline |
| `RwIm3DSetRenderPipeline` | `—` | `0x31f4c0` | `0x376a34` | No | Yes | RwIm3DSetRenderPipeline |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x376a40` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948800` | — | — | DATA | No | Yes |
| `0x32eeac` | _rwIm3DCreatePlatformRenderPipelines | — | COMPUTED_CALL | Yes | Yes |
| `0x868f60` | — | — | INDIRECTION | No | Yes |
| `0x890778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwIm3DCreatePlatformRenderPipelines | — | WRITE | Yes | Yes |
