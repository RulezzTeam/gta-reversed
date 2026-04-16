# Function: `RwCameraSetViewWindow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36d330` |
| **Signature** | `RwCamera * RwCameraSetViewWindow(RwCamera * camera, RwV2d * viewWindow)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x36d330` .. `0x36d39f` |

## Function Metadata

**Comment:**

bacamera.cpp:1903
DWARF DIE: d3d1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36d330
 * Signature: RwCamera * RwCameraSetViewWindow(RwCamera * camera, RwV2d * viewWindow)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RwV2d * | RwV2d
 * TYPE: RwFrame * | RwFrame
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: RwCamera * | RwCamera
 */

/* bacamera.cpp:1903
   DWARF DIE: d3d1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraSetViewWindow(RwCamera *camera,RwV2d *viewWindow)

{
  RwFrame *frame;
  RwV2d RVar1;
  
                    /* Unresolved local var: RwFrame * frame@[???] */
  if ((viewWindow->x == 0.0) && (viewWindow->y == 0.0)) {
    viewWindow->x = 1.0;
    viewWindow->y = 1.0;
  }
  RVar1 = *viewWindow;
  frame = (camera->object).object.parent;
  camera->viewWindow = RVar1;
  (camera->recipViewWindow).x = 1.0 / RVar1.x;
  (camera->recipViewWindow).y = 1.0 / RVar1.y;
  if (frame != (RwFrame *)0x0) {
    RwFrameUpdateObjects(frame);
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36d33c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 1 | `0x36d33c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36d344` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 3 | `0x36d348` | **CBRANCH** | `` | `(ram, 0x36d360, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x36d34c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x36d34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36d350` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 7 | `0x36d354` | **CBRANCH** | `` | `(ram, 0x36d360, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 8 | `0x36d35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 9 | `0x36d35c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36d35c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36d35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 12 | `0x36d360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x36d364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x36d364` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36d364` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36d364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36d370` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x36d374` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4040, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x36d378` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x4040, 4)` | Floating-point division |
| 20 | `0x36d37c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x4048, 4)` | Floating-point division |
| 21 | `0x36d380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 22 | `0x36d380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36d384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x36d384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x36d384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36d384` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36d384` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36d384` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000004c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36d388` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x36d388` | **CBRANCH** | `` | `(ram, 0x36d390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x36d38c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x36d394` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x36d39c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| viewWindow | (register, 0x4008, 8) | ? | — | 64 | 234 | 170 |
| frame | (register, 0x4000, 8) | ? | — | 66 | 102 | 36 |
| RVar1 | (register, 0x4040, 8) | ? | — | 64 | 162 | 98 |
| camera | (register, 0x4000, 8) | ? | — | 109 | 227 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| viewWindow | RwV2d * | 1 |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36d330 | — |
| block_1 | BlockNode | B1 | 0x36d34c | — |
| block_2 | BlockNode | B2 | 0x36d358 | — |
| block_3 | BlockNode | B3 | 0x36d360 | — |
| block_4 | BlockNode | B4 | 0x36d38c | — |
| block_5 | BlockNode | B5 | 0x36d390 | — |
| stmt_0 | StmtNode | load | 0x36d33c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36d33c | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36d344 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x36d348 | 3 |
| expr_7 | ExprNode | None (ram, 0x36d360, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | load | 0x36d34c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36d34c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36d350 | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x36d354 | 7 |
| expr_15 | ExprNode | None (ram, 0x36d360, 1), (register, 0x101, 1) | — | — |
| stmt_16 | StmtNode | store | 0x36d35c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36d35c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36d35c | 10 |
| expr_21 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x36d35c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x36d360 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x36d364 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36d364 | 14 |
| expr_29 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36d364 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36d364 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36d370 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36d374 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x4040, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36d378 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36d37c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | store | 0x36d380 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36d380 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_46 | StmtNode | store | 0x36d384 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | store | 0x36d384 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36d384 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36d384 | 26 |
| expr_53 | ExprNode | (unique, 0x10000044, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36d384 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36d384 | 28 |
| expr_57 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000004c, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36d388 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x36d388 | 30 |
| expr_61 | ExprNode | None (ram, 0x36d390, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x36d38c | 31 |
| expr_63 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36d394 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x36d39c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36d33c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 1 | 0x36d33c | (unique, 0x10000014, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36d344 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x36d348 | if ((register, 0x101, 1)) goto (ram, 0x36d360, 1) |  | (ram, 0x36d360, 1), (register, 0x101, 1) | inferred |
| 4 | 0x36d34c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x36d34c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x36d350 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x36d354 | if ((register, 0x101, 1)) goto (ram, 0x36d360, 1) |  | (ram, 0x36d360, 1), (register, 0x101, 1) | inferred |
| 8 | 0x36d35c | *((unique, 0x1000007c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x3f800000, 4) | exact |
| 9 | 0x36d35c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x36d35c | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 11 | 0x36d35c | *((unique, 0x10000084, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x3f800000, 4) | exact |
| 12 | 0x36d360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x36d364 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x36d364 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x36d364 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 16 | 0x36d364 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 17 | 0x36d370 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x36d374 | (register, 0x4048, 4) = subpiece((register, 0x4040, 8), (const, 0x4, 4)) | (register, 0x4048, 4) | (register, 0x4040, 8), (const, 0x4, 4) | inferred |
| 19 | 0x36d378 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x4040, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x4040, 4) | inferred |
| 20 | 0x36d37c | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x4048, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x36d380 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 22 | 0x36d380 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 23 | 0x36d384 | *((unique, 0x10000044, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5020, 4) | exact |
| 24 | 0x36d384 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 25 | 0x36d384 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 26 | 0x36d384 | (unique, 0x10000044, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x36d384 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 28 | 0x36d384 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000004c, 8), (const, 0x4, 8) | inferred |
| 29 | 0x36d388 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x36d388 | if ((unique, 0x31600, 1)) goto (ram, 0x36d390, 1) |  | (ram, 0x36d390, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x36d38c | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x36d394 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x36d39c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x36d330\n0x36d348"]
    BB1["Block 1\n0x36d34c\n0x36d354"]
    BB2["Block 2\n0x36d358\n0x36d35c"]
    BB3["Block 3\n0x36d360\n0x36d388"]
    BB4["Block 4\n0x36d38c\n0x36d38c"]
    BB5["Block 5\n0x36d390\n0x36d39c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36d330 | 0x36d348 | 0 | 2 |
| 1 | 0x36d34c | 0x36d354 | 1 | 2 |
| 2 | 0x36d358 | 0x36d35c | 1 | 1 |
| 3 | 0x36d360 | 0x36d388 | 3 | 2 |
| 4 | 0x36d38c | 0x36d38c | 1 | 1 |
| 5 | 0x36d390 | 0x36d39c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x36d330\n0x36d34b"]
    BB1["Block 1\n0x36d34c\n0x36d357"]
    BB2["Block 2\n0x36d358\n0x36d35f"]
    BB3["Block 3\n0x36d360\n0x36d38b"]
    BB4["Block 4\n0x36d38c\n0x36d38f"]
    BB5["Block 5\n0x36d390\n0x36d39f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36d330 | 0x36d34b | 7 |
| 1 | 0x36d34c | 0x36d357 | 3 |
| 2 | 0x36d358 | 0x36d35f | 2 |
| 3 | 0x36d360 | 0x36d38b | 11 |
| 4 | 0x36d38c | 0x36d38f | 1 |
| 5 | 0x36d390 | 0x36d39f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | viewWindow | RwV2d * |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraSetViewWindow["RwCameraSetViewWindow"]
    RwCameraSetViewWindow_caller["RwCameraSetViewWindow"]
    RwCameraSetViewWindow_caller --> RwCameraSetViewWindow
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RwCameraSetViewWindow -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraSetViewWindow` | `—` | `0x31f8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x36d38c` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d20` | — | — | DATA | No | Yes |
| `0x31f8ec` | RwCameraSetViewWindow | — | COMPUTED_CALL | Yes | Yes |
| `0x868888` | — | — | INDIRECTION | No | Yes |
| `0x88ec88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwCameraSetViewWindow | — | WRITE | Yes | Yes |
