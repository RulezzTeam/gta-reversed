# Function: `CameraDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f80c0` |
| **Signature** | `void CameraDestroy(RwCamera * camera)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7f80c0` .. `0x7f8167` |

## Function Metadata

**Comment:**

RwCam.cpp:146
DWARF DIE: 12db528
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f80c0
 * Signature: void CameraDestroy(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: RwCameraDestroy @ 0x32c600 | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwFrame * | RwFrame
 */

/* RwCam.cpp:146
   DWARF DIE: 12db528
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CameraDestroy(RwCamera *camera)

{
  RwFrame *frame;
  RwRaster *pRVar1;
  RwRaster *pRVar2;
  
                    /* Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwRaster * tmpRaster@[???] */
  if (camera != (RwCamera *)0x0) {
    frame = (camera->object).object.parent;
    if (frame != (RwFrame *)0x0) {
      _rwObjectHasFrameSetFrame(camera,(RwFrame *)0x0);
      RwFrameDestroy(frame);
    }
    pRVar2 = camera->frameBuffer;
    if (pRVar2 != (RwRaster *)0x0) {
      pRVar1 = pRVar2->parent;
      RwRasterDestroy(pRVar2);
      if ((pRVar1 != (RwRaster *)0x0) && (pRVar1 != pRVar2)) {
        RwRasterDestroy(pRVar1);
      }
    }
    pRVar2 = camera->zBuffer;
    if (pRVar2 != (RwRaster *)0x0) {
      pRVar1 = pRVar2->parent;
      RwRasterDestroy(pRVar2);
      if ((pRVar1 != (RwRaster *)0x0) && (pRVar1 != pRVar2)) {
        RwRasterDestroy(pRVar1);
      }
    }
    RwCameraDestroy(camera);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f80d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7f80d4` | **CBRANCH** | `` | `(ram, 0x7f8158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f80d8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7f80d8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f80d8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f80d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f80dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7f80dc` | **CBRANCH** | `` | `(ram, 0x7f80f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f80e8` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 9 | `0x7f80f0` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 10 | `0x7f80f4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7f80f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f80f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7f80f8` | **CBRANCH** | `` | `(ram, 0x7f811c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7f80fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 15 | `0x7f80fc` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f8104` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x40a8, 8)` | Direct function call |
| 17 | `0x7f8108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7f8108` | **CBRANCH** | `` | `(ram, 0x7f811c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f810c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7f8110` | **CBRANCH** | `` | `(ram, 0x7f811c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7f8118` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x40a0, 8)` | Direct function call |
| 22 | `0x7f811c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7f811c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f8120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7f8120` | **CBRANCH** | `` | `(ram, 0x7f8144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7f8124` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 27 | `0x7f8124` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f812c` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x40a8, 8)` | Direct function call |
| 29 | `0x7f8130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7f8130` | **CBRANCH** | `` | `(ram, 0x7f8144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7f8134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 32 | `0x7f8138` | **CBRANCH** | `` | `(ram, 0x7f8144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7f8140` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x40a0, 8)` | Direct function call |
| 34 | `0x7f8154` | **CALL** | `` | `(ram, 0x32c600, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x7f8154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x7f8164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 23 | 342 | 319 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 37 | 341 | 304 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 61 | 343 | 282 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 41 | 59 | 18 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 65 | 83 | 18 |
| frame | (register, 0x40a0, 8) | ? | — | 26 | 35 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 27

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f80c0 | — |
| block_1 | BlockNode | B1 | 0x7f8158 | — |
| block_2 | BlockNode | B2 | 0x7f80d8 | — |
| block_3 | BlockNode | B3 | 0x7f80e0 | — |
| block_4 | BlockNode | B4 | 0x7f80f4 | — |
| block_5 | BlockNode | B5 | 0x7f80fc | — |
| block_6 | BlockNode | B6 | 0x7f810c | — |
| block_7 | BlockNode | B7 | 0x7f8114 | — |
| block_8 | BlockNode | B8 | 0x7f811c | — |
| block_9 | BlockNode | B9 | 0x7f8124 | — |
| block_10 | BlockNode | B10 | 0x7f8134 | — |
| block_11 | BlockNode | B11 | 0x7f813c | — |
| block_12 | BlockNode | B12 | 0x7f8144 | — |
| stmt_0 | StmtNode | assignment | 0x7f80d4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f80d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f8158, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7f80d8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f80d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f80d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f80d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f80dc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7f80dc | 7 |
| expr_15 | ExprNode | None (ram, 0x7f80f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7f80e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7f80f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7f80f4 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f80f4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f80f8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7f80f8 | 13 |
| expr_27 | ExprNode | None (ram, 0x7f811c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7f80fc | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f80fc | 15 |
| expr_31 | ExprNode | (unique, 0x1000006f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7f8104 | 16 |
| expr_33 | ExprNode | None (ram, 0x31a780, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f8108 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7f8108 | 18 |
| expr_37 | ExprNode | None (ram, 0x7f811c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f810c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7f8110 | 20 |
| expr_41 | ExprNode | None (ram, 0x7f811c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x7f8118 | 21 |
| expr_43 | ExprNode | None (ram, 0x31a780, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7f811c | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f811c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f8120 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7f8120 | 25 |
| expr_51 | ExprNode | None (ram, 0x7f8144, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7f8124 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f8124 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7f812c | 28 |
| expr_57 | ExprNode | None (ram, 0x31a780, 8), (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f8130 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7f8130 | 30 |
| expr_61 | ExprNode | None (ram, 0x7f8144, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f8134 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7f8138 | 32 |
| expr_65 | ExprNode | None (ram, 0x7f8144, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7f8140 | 33 |
| expr_67 | ExprNode | None (ram, 0x31a780, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7f8154 | 34 |
| expr_69 | ExprNode | None (ram, 0x32c600, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x7f8154 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x7f8164 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f80d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7f80d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8158, 1) |  | (ram, 0x7f8158, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7f80d8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7f80d8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f80d8 | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f80d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7f80dc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f80dc | if ((unique, 0x31600, 1)) goto (ram, 0x7f80f4, 1) |  | (ram, 0x7f80f4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7f80e8 | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7f80f0 | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x7f80f4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7f80f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 12 | 0x7f80f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f80f8 | if ((unique, 0x31600, 1)) goto (ram, 0x7f811c, 1) |  | (ram, 0x7f811c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7f80fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 15 | 0x7f80fc | (unique, 0x1000006f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7f8104 | (ram, 0x31a780, 8)((register, 0x40a8, 8)) |  | (ram, 0x31a780, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x7f8108 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f8108 | if ((unique, 0x31600, 1)) goto (ram, 0x7f811c, 1) |  | (ram, 0x7f811c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7f810c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x40a8, 8) | inferred |
| 20 | 0x7f8110 | if ((register, 0x108, 1)) goto (ram, 0x7f811c, 1) |  | (ram, 0x7f811c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7f8118 | (ram, 0x31a780, 8)((register, 0x40a0, 8)) |  | (ram, 0x31a780, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x7f811c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7f811c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 24 | 0x7f8120 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7f8120 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8144, 1) |  | (ram, 0x7f8144, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7f8124 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 27 | 0x7f8124 | (unique, 0x1000007f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7f812c | (ram, 0x31a780, 8)((register, 0x40a8, 8)) |  | (ram, 0x31a780, 8), (register, 0x40a8, 8) | inferred |
| 29 | 0x7f8130 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7f8130 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8144, 1) |  | (ram, 0x7f8144, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x7f8134 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x40a8, 8) | inferred |
| 32 | 0x7f8138 | if ((register, 0x108, 1)) goto (ram, 0x7f8144, 1) |  | (ram, 0x7f8144, 1), (register, 0x108, 1) | inferred |
| 33 | 0x7f8140 | (ram, 0x31a780, 8)((register, 0x40a0, 8)) |  | (ram, 0x31a780, 8), (register, 0x40a0, 8) | inferred |
| 34 | 0x7f8154 | (ram, 0x32c600, 8)((register, 0x4000, 8)) |  | (ram, 0x32c600, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x7f8154 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x7f8164 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7f80c0\n0x7f80d4"]
    BB1["Block 1\n0x7f8158\n0x7f8164"]
    BB2["Block 2\n0x7f80d8\n0x7f80dc"]
    BB3["Block 3\n0x7f80e0\n0x7f80f0"]
    BB4["Block 4\n0x7f80f4\n0x7f80f8"]
    BB5["Block 5\n0x7f80fc\n0x7f8108"]
    BB6["Block 6\n0x7f810c\n0x7f8110"]
    BB7["Block 7\n0x7f8114\n0x7f8118"]
    BB8["Block 8\n0x7f811c\n0x7f8120"]
    BB9["Block 9\n0x7f8124\n0x7f8130"]
    BB10["Block 10\n0x7f8134\n0x7f8138"]
    BB11["Block 11\n0x7f813c\n0x7f8140"]
    BB12["Block 12\n0x7f8144\n0x7f8154"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f80c0 | 0x7f80d4 | 0 | 2 |
| 1 | 0x7f8158 | 0x7f8164 | 1 | 0 |
| 2 | 0x7f80d8 | 0x7f80dc | 1 | 2 |
| 3 | 0x7f80e0 | 0x7f80f0 | 1 | 1 |
| 4 | 0x7f80f4 | 0x7f80f8 | 2 | 2 |
| 5 | 0x7f80fc | 0x7f8108 | 1 | 2 |
| 6 | 0x7f810c | 0x7f8110 | 1 | 2 |
| 7 | 0x7f8114 | 0x7f8118 | 1 | 1 |
| 8 | 0x7f811c | 0x7f8120 | 4 | 2 |
| 9 | 0x7f8124 | 0x7f8130 | 1 | 2 |
| 10 | 0x7f8134 | 0x7f8138 | 1 | 2 |
| 11 | 0x7f813c | 0x7f8140 | 1 | 1 |
| 12 | 0x7f8144 | 0x7f8154 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7f80c0\n0x7f80d7"]
    BB1["Block 1\n0x7f80d8\n0x7f80df"]
    BB2["Block 2\n0x7f80e0\n0x7f80f3"]
    BB3["Block 3\n0x7f80f4\n0x7f80fb"]
    BB4["Block 4\n0x7f80fc\n0x7f810b"]
    BB5["Block 5\n0x7f810c\n0x7f8113"]
    BB6["Block 6\n0x7f8114\n0x7f811b"]
    BB7["Block 7\n0x7f811c\n0x7f8123"]
    BB8["Block 8\n0x7f8124\n0x7f8133"]
    BB9["Block 9\n0x7f8134\n0x7f813b"]
    BB10["Block 10\n0x7f813c\n0x7f8143"]
    BB11["Block 11\n0x7f8144\n0x7f8157"]
    BB12["Block 12\n0x7f8158\n0x7f8167"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f80c0 | 0x7f80d7 | 6 |
| 1 | 0x7f80d8 | 0x7f80df | 2 |
| 2 | 0x7f80e0 | 0x7f80f3 | 5 |
| 3 | 0x7f80f4 | 0x7f80fb | 2 |
| 4 | 0x7f80fc | 0x7f810b | 4 |
| 5 | 0x7f810c | 0x7f8113 | 2 |
| 6 | 0x7f8114 | 0x7f811b | 2 |
| 7 | 0x7f811c | 0x7f8123 | 2 |
| 8 | 0x7f8124 | 0x7f8133 | 4 |
| 9 | 0x7f8134 | 0x7f813b | 2 |
| 10 | 0x7f813c | 0x7f8143 | 2 |
| 11 | 0x7f8144 | 0x7f8157 | 5 |
| 12 | 0x7f8158 | 0x7f8167 | 4 |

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
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x32c600, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CameraDestroy["CameraDestroy"]
    CameraDestroy_caller["CameraDestroy"]
    CameraDestroy_caller --> CameraDestroy
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    CameraDestroy -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    CameraDestroy -->|"call"| RwFrameDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CameraDestroy -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CameraDestroy -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CameraDestroy -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CameraDestroy -->|"call"| RwRasterDestroy_callee
    RwCameraDestroy_callee["RwCameraDestroy"]
    CameraDestroy -->|"call"| RwCameraDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraDestroy` | `—` | `0x325710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x7f80e8` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7f80f0` | No | Yes | RwFrameDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7f8104` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7f8118` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7f812c` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7f8140` | No | Yes | RwRasterDestroy |
| `RwCameraDestroy` | `—` | `0x32c600` | `0x7f8154` | No | Yes | RwCameraDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c38` | — | — | DATA | No | Yes |
| `0x32571c` | CameraDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x887568` | — | — | INDIRECTION | No | Yes |
| `0x90ea88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CameraDestroy | — | WRITE | Yes | Yes |
