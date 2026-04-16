# Function: `RwCameraSetNearClipPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36cf8c` |
| **Signature** | `RwCamera * RwCameraSetNearClipPlane(RwCamera * camera, RwReal nearClip)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x36cf8c` .. `0x36d033` |

## Function Metadata

**Comment:**

bacamera.cpp:1303
DWARF DIE: d39a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36cf8c
 * Signature: RwCamera * RwCameraSetNearClipPlane(RwCamera * camera, RwReal nearClip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DGetFarScreenZ @ 0x31cdb0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwCamera * | RwCamera
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 */

/* bacamera.cpp:1303
   DWARF DIE: d39a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraSetNearClipPlane(RwCamera *camera,RwReal nearClip)

{
  RwFrame *frame;
  RwReal RVar1;
  RwReal RVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: RwFrame * frame@[???] */
  camera->nearPlane = nearClip;
                    /* Begin: inline RwCamera * CameraUpdateZShiftScale(RwCamera * camera)
                       Unresolved local var: RwReal zOutInf@[???]
                       Unresolved local var: RwReal zInSup@[???]
                       Unresolved local var: RwReal zOutSup@[???]
                       Unresolved local var: RwReal zInInf@[???] */
  RVar1 = RwIm2DGetNearScreenZ();
  RVar2 = RwIm2DGetFarScreenZ();
  fVar4 = camera->farPlane;
  if (camera->projectionType == rwPARALLEL) {
    fVar5 = camera->nearPlane;
  }
  else {
    fVar4 = 1.0 / fVar4;
    fVar5 = 1.0 / camera->nearPlane;
  }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwSplitBits zInWid@[???]
                       Unresolved local var: RwReal zOutWid@[???]
                       Unresolved local var: RwReal zDelta@[???]
                       Unresolved local var: RwReal zScale@[???]
                       Unresolved local var: RwReal zShift@[???] */
  fVar6 = (RVar2 - RVar1) * 0.0001;
  fVar3 = RVar2 - fVar6;
  fVar6 = RVar1 + fVar6;
  frame = (camera->object).object.parent;
  fVar7 = (fVar3 - fVar6) / (fVar4 - fVar5);
  camera->zScale = fVar7;
  camera->zShift = ((fVar3 + fVar6) - fVar7 * (fVar4 + fVar5)) * 0.5;
  if (frame != (RwFrame *)0x0) {
    RwFrameUpdateObjects(frame);
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36cfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x36cfa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36cfa4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 3 | `0x36cfac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31cdb0, 8)` | Direct function call |
| 4 | `0x36cfb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x36cfb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36cfb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x36cfb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36cfb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x36cfbc` | **CBRANCH** | `` | `(ram, 0x36cfc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36cfc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x36cfc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36cfc4` | **BRANCH** | `` | `(ram, 0x36cfd8, 1)` | Unconditional jump to target address |
| 13 | `0x36cfc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x36cfc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36cfd0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 16 | `0x36cfd4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 17 | `0x36cfd8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x36cfd8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x36cfe0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 20 | `0x36cfe4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 21 | `0x36cfe8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 22 | `0x36cfec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 23 | `0x36cff0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 24 | `0x36cff4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 25 | `0x36cff8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x36cff8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36cff8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36cff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36cffc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 30 | `0x36d000` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 31 | `0x36d004` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 32 | `0x36d00c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x36d00c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 34 | `0x36d010` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 35 | `0x36d014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 36 | `0x36d014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x36d014` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36d014` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36d018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x36d018` | **CBRANCH** | `` | `(ram, 0x36d020, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x36d01c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x36d020` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x36d030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (register, 0x5000, 4) | ? | — | 26 | 82 | 56 |
| camera | (register, 0x4000, 8) | ? | — | 129 | 400 | 271 |
| fVar3 | (register, 0x5000, 4) | ? | — | 82 | 99 | 17 |
| frame | (register, 0x4000, 8) | ? | — | 93 | 128 | 35 |
| nearClip | (register, 0x5000, 4) | ? | — | 19 | 19 | 0 |
| RVar1 | (register, 0x5000, 4) | ? | — | 21 | 87 | 66 |
| fVar6 | (register, 0x5040, 4) | ? | — | 87 | 99 | 12 |
| fVar6 | (register, 0x5040, 4) | ? | — | 77 | 87 | 10 |
| fVar7 | (register, 0x5040, 4) | ? | — | 104 | 122 | 18 |
| fVar4 | (register, 0x5020, 4) | ? | — | 62 | 246 | 184 |
| fVar4 | (register, 0x5020, 4) | ? | — | 31 | 246 | 215 |
| fVar4 | (register, 0x5020, 4) | ? | — | 157 | 246 | 89 |
| fVar5 | (register, 0x5040, 4) | ? | — | 62 | 271 | 209 |
| fVar5 | (register, 0x5040, 4) | ? | — | 49 | 271 | 222 |
| fVar5 | (register, 0x5040, 4) | ? | — | 162 | 271 | 109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| nearClip | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | 0x36cfd8 | FLOAT_SUB@0x36cfe0, FLOAT_ADD@0x36cfe4 |
| fVar5 | (register, 0x5040, 4) | 0x36cfd8 | FLOAT_SUB@0x36cfe0, FLOAT_ADD@0x36cfe4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 46

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36cf8c | — |
| block_1 | BlockNode | B1 | 0x36cfc8 | — |
| block_2 | BlockNode | B2 | 0x36cfc0 | — |
| block_3 | BlockNode | B3 | 0x36cfd8 | — |
| block_4 | BlockNode | B4 | 0x36d01c | — |
| block_5 | BlockNode | B5 | 0x36d020 | — |
| stmt_0 | StmtNode | store | 0x36cfa0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36cfa0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x36cfa4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_6 | StmtNode | call | 0x36cfac | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31cdb0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x36cfb0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36cfb0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x36cfb4 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36cfb4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36cfb8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x36cfbc | 9 |
| expr_19 | ExprNode | None (ram, 0x36cfc8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x36cfc0 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36cfc0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x36cfc4 | 12 |
| expr_25 | ExprNode | None (ram, 0x36cfd8, 1) | — | — |
| stmt_26 | StmtNode | load | 0x36cfc8 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36cfc8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36cfd0 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36cfd4 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36cfd8 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36cfd8 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36cfe0 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36cfe4 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36cfe8 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36cfec | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36cff0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36cff4 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | load | 0x36cff8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36cff8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36cff8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36cff8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36cffc | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36d000 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36d004 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36d00c | 32 |
| expr_65 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36d00c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36d010 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_70 | StmtNode | store | 0x36d014 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | store | 0x36d014 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36d014 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36d014 | 38 |
| expr_77 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36d018 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x36d018 | 40 |
| expr_81 | ExprNode | None (ram, 0x36d020, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x36d01c | 41 |
| expr_83 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36d020 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x36d030 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36cfa0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x36cfa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x36cfa4 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 3 | 0x36cfac | (register, 0x5000, 4) = (ram, 0x31cdb0, 8)() | (register, 0x5000, 4) | (ram, 0x31cdb0, 8) | inferred |
| 4 | 0x36cfb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x36cfb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x36cfb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x36cfb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 8 | 0x36cfb8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 9 | 0x36cfbc | if ((register, 0x108, 1)) goto (ram, 0x36cfc8, 1) |  | (ram, 0x36cfc8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x36cfc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x36cfc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 12 | 0x36cfc4 | branch((ram, 0x36cfd8, 1)) |  | (ram, 0x36cfd8, 1) | inferred |
| 13 | 0x36cfc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x36cfc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 15 | 0x36cfd0 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x36cfd4 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x36cfd8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x36cfd8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x36cfe0 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x36cfe4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x36cfe8 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x36cfec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x38d1b717, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x38d1b717, 4) | inferred |
| 23 | 0x36cff0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x36cff4 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x36cff8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x36cff8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x36cff8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 28 | 0x36cff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 29 | 0x36cffc | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x36d000 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x36d004 | (register, 0x5040, 4) = float_div((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x36d00c | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x36d00c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 34 | 0x36d010 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 35 | 0x36d014 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 36 | 0x36d014 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 37 | 0x36d014 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 38 | 0x36d014 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 39 | 0x36d018 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x36d018 | if ((unique, 0x31600, 1)) goto (ram, 0x36d020, 1) |  | (ram, 0x36d020, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x36d01c | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x36d020 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x36d030 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36cf8c\n0x36cfbc"]
    BB1["Block 1\n0x36cfc8\n0x36cfd4"]
    BB2["Block 2\n0x36cfc0\n0x36cfc4"]
    BB3["Block 3\n0x36cfd8\n0x36d018"]
    BB4["Block 4\n0x36d01c\n0x36d01c"]
    BB5["Block 5\n0x36d020\n0x36d030"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36cf8c | 0x36cfbc | 0 | 2 |
| 1 | 0x36cfc8 | 0x36cfd4 | 1 | 1 |
| 2 | 0x36cfc0 | 0x36cfc4 | 1 | 1 |
| 3 | 0x36cfd8 | 0x36d018 | 2 | 2 |
| 4 | 0x36d01c | 0x36d01c | 1 | 1 |
| 5 | 0x36d020 | 0x36d030 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36cf8c\n0x36cfbf"]
    BB1["Block 1\n0x36cfc0\n0x36cfc7"]
    BB2["Block 2\n0x36cfc8\n0x36cfd7"]
    BB3["Block 3\n0x36cfd8\n0x36d01b"]
    BB4["Block 4\n0x36d01c\n0x36d01f"]
    BB5["Block 5\n0x36d020\n0x36d033"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36cf8c | 0x36cfbf | 13 |
| 1 | 0x36cfc0 | 0x36cfc7 | 2 |
| 2 | 0x36cfc8 | 0x36cfd7 | 4 |
| 3 | 0x36cfd8 | 0x36d01b | 17 |
| 4 | 0x36d01c | 0x36d01f | 1 |
| 5 | 0x36d020 | 0x36d033 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | nearClip | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x31cdb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraSetNearClipPlane["RwCameraSetNearClipPlane"]
    RwCameraSetNearClipPlane_caller["RwCameraSetNearClipPlane"]
    RwCameraSetNearClipPlane_caller --> RwCameraSetNearClipPlane
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RwCameraSetNearClipPlane -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetFarScreenZ_callee["RwIm2DGetFarScreenZ"]
    RwCameraSetNearClipPlane -->|"call"| RwIm2DGetFarScreenZ_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RwCameraSetNearClipPlane -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x36cfa4` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetFarScreenZ` | `—` | `0x31cdb0` | `0x36cfac` | No | Yes | RwIm2DGetFarScreenZ |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x36d01c` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941838` | — | — | DATA | No | Yes |
| `0x320f1c` | RwCameraSetNearClipPlane | — | COMPUTED_CALL | Yes | Yes |
| `0x868858` | — | — | INDIRECTION | No | Yes |
| `0x88ebd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwCameraSetNearClipPlane | — | WRITE | Yes | Yes |
