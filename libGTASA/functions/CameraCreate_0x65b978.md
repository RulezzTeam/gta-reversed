# Function: `CameraCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b978` |
| **Signature** | `RwCamera * CameraCreate(RwInt32 width, RwInt32 height, RwBool zBuffer)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x65b978` .. `0x65ba2f` |

## Function Metadata

**Comment:**

Init_overlay.cpp:1540
DWARF DIE: c2ebbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65b978
 * Signature: RwCamera * CameraCreate(RwInt32 width, RwInt32 height, RwBool zBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraCreate @ 0x31f5b0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: CameraDestroy @ 0x325710 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwFrame * | RwFrame
 */

/* Init_overlay.cpp:1540
   DWARF DIE: c2ebbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * CameraCreate(RwInt32 width,RwInt32 height,RwBool zBuffer)

{
  RwCamera *camera;
  RwFrame *frame;
  RwRaster *pRVar1;
  
                    /* Unresolved local var: RwRect rect@[???]
                       Unresolved local var: RwCamera * camera@[???] */
  camera = RwCameraCreate();
  if (camera != (RwCamera *)0x0) {
    frame = RwFrameCreate();
    _rwObjectHasFrameSetFrame(camera,frame);
    pRVar1 = RwRasterCreate(width,height,0,2);
    camera->frameBuffer = pRVar1;
    if (zBuffer != 0) {
      pRVar1 = RwRasterCreate(width,height,0,1);
      camera->zBuffer = pRVar1;
    }
    if ((((camera->object).object.parent != (void *)0x0) && (camera->frameBuffer != (RwRaster *)0x0)
        ) && (camera->frameBuffer->parent != (RwRaster *)0x0)) {
      if (zBuffer == 0) {
        return camera;
      }
      if ((camera->zBuffer != (RwRaster *)0x0) && (camera->zBuffer->parent != (RwRaster *)0x0)) {
        return camera;
      }
    }
  }
  CameraDestroy(camera);
  return (RwCamera *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65b994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5b0, 8)` | Direct function call |
| 1 | `0x65b99c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x65b99c` | **CBRANCH** | `` | `(ram, 0x65ba10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x65b9a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 4 | `0x65b9ac` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x65b9c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (co...` | Direct function call |
| 6 | `0x65b9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x65b9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x65b9c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x65b9c8` | **CBRANCH** | `` | `(ram, 0x65b9e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x65b9dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (co...` | Direct function call |
| 11 | `0x65b9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x65b9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x65b9e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x65b9e4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x65b9e4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65b9e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x65b9e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x65b9e8` | **CBRANCH** | `` | `(ram, 0x65ba10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x65b9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x65b9ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65b9f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x65b9f0` | **CBRANCH** | `` | `(ram, 0x65ba10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x65b9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 24 | `0x65b9f4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65b9f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x65b9f8` | **CBRANCH** | `` | `(ram, 0x65ba10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x65b9fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x65b9fc` | **CBRANCH** | `` | `(ram, 0x65ba1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x65ba00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x65ba00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x65ba04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x65ba04` | **CBRANCH** | `` | `(ram, 0x65ba10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x65ba08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 34 | `0x65ba08` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x65ba0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x65ba0c` | **CBRANCH** | `` | `(ram, 0x65ba1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x65ba14` | **CALL** | `` | `(ram, 0x325710, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x65ba1c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x65ba1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x65ba1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x65ba2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x65ba2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x65ba2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 45 | 47 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 56 | 58 | 2 |
| width | (register, 0x4000, 4) | ? | — | 45 | 56 | 11 |
| zBuffer | (register, 0x4010, 4) | ? | — | 48 | 71 | 23 |
| height | (register, 0x4008, 4) | ? | — | 45 | 56 | 11 |
| camera | (register, 0x4000, 8) | ? | — | 29 | 323 | 294 |
| frame | (register, 0x4000, 8) | ? | — | 34 | 38 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwInt32 sdword | 1 |
| zBuffer | typedef RwBool RwInt32 | 1 |
| height | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65b978 | — |
| block_1 | BlockNode | B1 | 0x65b9a0 | — |
| block_2 | BlockNode | B2 | 0x65b9cc | — |
| block_3 | BlockNode | B3 | 0x65b9e4 | — |
| block_4 | BlockNode | B4 | 0x65b9ec | — |
| block_5 | BlockNode | B5 | 0x65b9f4 | — |
| block_6 | BlockNode | B6 | 0x65b9fc | — |
| block_7 | BlockNode | B7 | 0x65ba1c | — |
| block_8 | BlockNode | B8 | 0x65ba00 | — |
| block_9 | BlockNode | B9 | 0x65ba08 | — |
| block_10 | BlockNode | B10 | 0x65ba1c | — |
| block_11 | BlockNode | B11 | 0x65ba10 | — |
| stmt_0 | StmtNode | call | 0x65b994 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65b99c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x65b99c | 2 |
| expr_5 | ExprNode | None (ram, 0x65ba10, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x65b9a0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x65b9ac | 4 |
| expr_9 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x65b9c0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_12 | StmtNode | store | 0x65b9c4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65b9c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x65b9c8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x65b9c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x65b9e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x65b9dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_22 | StmtNode | store | 0x65b9e0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65b9e0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_26 | StmtNode | load | 0x65b9e4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65b9e4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65b9e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65b9e4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x65b9e8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x65b9e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x65ba10, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x65b9ec | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65b9ec | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65b9f0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x65b9f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x65ba10, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x65b9f4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x65b9f4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x65b9f8 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x65b9f8 | 26 |
| expr_53 | ExprNode | None (ram, 0x65ba10, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x65b9fc | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x65b9fc | 28 |
| expr_57 | ExprNode | None (ram, 0x65ba1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x65ba00 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x65ba00 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65ba04 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x65ba04 | 32 |
| expr_65 | ExprNode | None (ram, 0x65ba10, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x65ba08 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x65ba08 | 34 |
| expr_69 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x65ba0c | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x65ba0c | 36 |
| expr_73 | ExprNode | None (ram, 0x65ba1c, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | call | 0x65ba14 | 37 |
| expr_75 | ExprNode | None (ram, 0x325710, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x65ba1c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65ba1c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x65ba1c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x65ba2c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x65ba2c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x65ba2c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65b994 | (register, 0x4000, 8) = (ram, 0x31f5b0, 8)() | (register, 0x4000, 8) | (ram, 0x31f5b0, 8) | inferred |
| 1 | 0x65b99c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x65b99c | if ((unique, 0x31600, 1)) goto (ram, 0x65ba10, 1) |  | (ram, 0x65ba10, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x65b9a0 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 4 | 0x65b9ac | (ram, 0x330330, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x65b9c0 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((register, 0x4000, 4), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 6 | 0x65b9c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x65b9c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 8 | 0x65b9c8 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 9 | 0x65b9c8 | if ((unique, 0x31500, 1)) goto (ram, 0x65b9e4, 1) |  | (ram, 0x65b9e4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x65b9dc | (register, 0x4000, 8) = (ram, 0x31a980, 8)((register, 0x4000, 4), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 11 | 0x65b9e0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 12 | 0x65b9e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 13 | 0x65b9e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x65b9e4 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x65b9e4 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x65b9e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 17 | 0x65b9e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x65b9e8 | if ((unique, 0x31600, 1)) goto (ram, 0x65ba10, 1) |  | (ram, 0x65ba10, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x65b9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x65b9ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 21 | 0x65b9f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x65b9f0 | if ((unique, 0x31600, 1)) goto (ram, 0x65ba10, 1) |  | (ram, 0x65ba10, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x65b9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 24 | 0x65b9f4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x65b9f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x65b9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x65ba10, 1) |  | (ram, 0x65ba10, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x65b9fc | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 28 | 0x65b9fc | if ((unique, 0x31500, 1)) goto (ram, 0x65ba1c, 1) |  | (ram, 0x65ba1c, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x65ba00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x65ba00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 31 | 0x65ba04 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x65ba04 | if ((unique, 0x31600, 1)) goto (ram, 0x65ba10, 1) |  | (ram, 0x65ba10, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x65ba08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 34 | 0x65ba08 | (unique, 0x10000074, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x65ba0c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x65ba0c | if ((unique, 0x31400, 1)) goto (ram, 0x65ba1c, 1) |  | (ram, 0x65ba1c, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x65ba14 | (ram, 0x325710, 8)((register, 0x4000, 8)) |  | (ram, 0x325710, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x65ba1c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x65ba1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x65ba1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x65ba2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x65ba2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x65ba2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x65b978\n0x65b99c"]
    BB1["Block 1\n0x65b9a0\n0x65b9c8"]
    BB2["Block 2\n0x65b9cc\n0x65b9e0"]
    BB3["Block 3\n0x65b9e4\n0x65b9e8"]
    BB4["Block 4\n0x65b9ec\n0x65b9f0"]
    BB5["Block 5\n0x65b9f4\n0x65b9f8"]
    BB6["Block 6\n0x65b9fc\n0x65b9fc"]
    BB7["Block 7\n0x65ba1c\n0x65ba2c"]
    BB8["Block 8\n0x65ba00\n0x65ba04"]
    BB9["Block 9\n0x65ba08\n0x65ba0c"]
    BB10["Block 10\n0x65ba1c\n0x65ba2c"]
    BB11["Block 11\n0x65ba10\n0x65ba2c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b978 | 0x65b99c | 0 | 2 |
| 1 | 0x65b9a0 | 0x65b9c8 | 1 | 2 |
| 2 | 0x65b9cc | 0x65b9e0 | 1 | 1 |
| 3 | 0x65b9e4 | 0x65b9e8 | 2 | 2 |
| 4 | 0x65b9ec | 0x65b9f0 | 1 | 2 |
| 5 | 0x65b9f4 | 0x65b9f8 | 1 | 2 |
| 6 | 0x65b9fc | 0x65b9fc | 1 | 2 |
| 7 | 0x65ba1c | 0x65ba2c | 1 | 0 |
| 8 | 0x65ba00 | 0x65ba04 | 1 | 2 |
| 9 | 0x65ba08 | 0x65ba0c | 1 | 2 |
| 10 | 0x65ba1c | 0x65ba2c | 1 | 0 |
| 11 | 0x65ba10 | 0x65ba2c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x65b978\n0x65b99f"]
    BB1["Block 1\n0x65b9a0\n0x65b9cb"]
    BB2["Block 2\n0x65b9cc\n0x65b9e3"]
    BB3["Block 3\n0x65b9e4\n0x65b9eb"]
    BB4["Block 4\n0x65b9ec\n0x65b9f3"]
    BB5["Block 5\n0x65b9f4\n0x65b9fb"]
    BB6["Block 6\n0x65b9fc\n0x65b9ff"]
    BB7["Block 7\n0x65ba00\n0x65ba07"]
    BB8["Block 8\n0x65ba08\n0x65ba0f"]
    BB9["Block 9\n0x65ba10\n0x65ba1b"]
    BB10["Block 10\n0x65ba1c\n0x65ba2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65b978 | 0x65b99f | 10 |
| 1 | 0x65b9a0 | 0x65b9cb | 11 |
| 2 | 0x65b9cc | 0x65b9e3 | 6 |
| 3 | 0x65b9e4 | 0x65b9eb | 2 |
| 4 | 0x65b9ec | 0x65b9f3 | 2 |
| 5 | 0x65b9f4 | 0x65b9fb | 2 |
| 6 | 0x65b9fc | 0x65b9ff | 1 |
| 7 | 0x65ba00 | 0x65ba07 | 2 |
| 8 | 0x65ba08 | 0x65ba0f | 2 |
| 9 | 0x65ba10 | 0x65ba1b | 3 |
| 10 | 0x65ba1c | 0x65ba2f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwInt32 sdword |
| parameter | zBuffer | typedef RwBool RwInt32 |
| parameter | height | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f5b0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325710, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraCreate["CameraCreate"]
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> CameraCreate
    RwCameraCreate_callee["RwCameraCreate"]
    CameraCreate -->|"call"| RwCameraCreate_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CameraCreate -->|"call"| RwFrameCreate_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    CameraCreate -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CameraCreate -->|"call"| RwRasterCreate_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CameraCreate -->|"call"| RwRasterCreate_callee
    CameraDestroy_callee["CameraDestroy"]
    CameraCreate -->|"call"| CameraDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraCreate` | `—` | `0x31f5b0` | `0x65b994` | No | Yes | RwCameraCreate |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x65b9a0` | No | Yes | RwFrameCreate |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x65b9ac` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwRasterCreate` | `—` | `0x31a980` | `0x65b9c0` | No | Yes | RwRasterCreate |
| `RwRasterCreate` | `—` | `0x31a980` | `0x65b9dc` | No | Yes | RwRasterCreate |
| `CameraDestroy` | `—` | `0x325710` | `0x65ba14` | No | Yes | CameraDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b638` | — | — | INDIRECTION | No | Yes |
| `0x8dc7c0` | — | — | DATA | No | Yes |
| `0x65b734` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CameraCreate | — | WRITE | Yes | Yes |
