# Function: `RwCameraSetProjection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36d24c` |
| **Signature** | `RwCamera * RwCameraSetProjection(RwCamera * camera, RwCameraProjection projection)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x36d24c` .. `0x36d32f` |

## Function Metadata

**Comment:**

bacamera.cpp:1796
DWARF DIE: d3c3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36d24c
 * Signature: RwCamera * RwCameraSetProjection(RwCamera * camera, RwCameraProjection projection)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DGetFarScreenZ @ 0x31cdb0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwFrame * | RwFrame
 * TYPE: float | float
 * TYPE: RwCamera * | RwCamera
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
 * TYPE: RwCameraProjection | RwCameraProjection
 */

/* bacamera.cpp:1796
   DWARF DIE: d3c3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraSetProjection(RwCamera *camera,RwCameraProjection projection)

{
  RwFrame *frame;
  RwReal RVar1;
  RwReal RVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  RwError local_28;
  
  if (projection - rwPERSPECTIVE < 2) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwFrame * frame@[???] */
    frame = (camera->object).object.parent;
    camera->projectionType = projection;
    if (frame != (RwFrame *)0x0) {
      RwFrameUpdateObjects(frame);
    }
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
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwSplitBits zInWid@[???]
                       Unresolved local var: RwReal zOutWid@[???]
                       Unresolved local var: RwReal zDelta@[???]
                       Unresolved local var: RwReal zScale@[???]
                       Unresolved local var: RwReal zShift@[???] */
    fVar6 = (RVar2 - RVar1) * 0.0001;
    fVar3 = RVar2 - fVar6;
    fVar6 = RVar1 + fVar6;
    fVar7 = (fVar3 - fVar6) / (fVar4 - fVar5);
    camera->zScale = fVar7;
    camera->zShift = ((fVar3 + fVar6) - fVar7 * (fVar4 + fVar5)) * 0.5;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7ffffffd,"Invalid projection type specified");
    RwErrorSet(&local_28);
    camera = (RwCamera *)0x0;
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36d260` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x36d26c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x36d26c` | **CBRANCH** | `` | `(ram, 0x36d2a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x36d270` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x36d270` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36d270` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36d270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36d274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 8 | `0x36d274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36d278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x36d278` | **CBRANCH** | `` | `(ram, 0x36d280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x36d27c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x36d280` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 13 | `0x36d288` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31cdb0, 8)` | Direct function call |
| 14 | `0x36d28c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x36d28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36d290` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x36d290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36d294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 19 | `0x36d298` | **CBRANCH** | `` | `(ram, 0x36d2cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x36d29c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x36d29c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36d2a0` | **BRANCH** | `` | `(ram, 0x36d2dc, 1)` | Unconditional jump to target address |
| 23 | `0x36d2b0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x36d2b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x10000052, 8)` | Direct function call |
| 25 | `0x36d2b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36d2b4` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x8134f0, 8)` | Direct copy/assignment of a value |
| 27 | `0x36d2bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36d2c0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x36d2c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x36d2c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36d2c4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x36d2c8` | **BRANCH** | `` | `(ram, 0x36d318, 1)` | Unconditional jump to target address |
| 33 | `0x36d2cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x36d2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x36d2d4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 36 | `0x36d2d8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 37 | `0x36d2dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x36d2dc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x36d2e4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 40 | `0x36d2e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 41 | `0x36d2ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 42 | `0x36d2f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 43 | `0x36d2f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 44 | `0x36d2f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 45 | `0x36d2fc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 46 | `0x36d300` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 47 | `0x36d304` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 48 | `0x36d30c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 49 | `0x36d30c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 50 | `0x36d310` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 51 | `0x36d314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 52 | `0x36d314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x36d314` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36d314` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x36d318` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 56 | `0x36d318` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x36d32c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (register, 0x5000, 4) | ? | — | 48 | 104 | 56 |
| RVar1 | (register, 0x5000, 4) | ? | — | 43 | 109 | 66 |
| frame | (register, 0x4000, 8) | ? | — | 35 | 41 | 6 |
| fVar6 | (register, 0x5040, 4) | ? | — | 109 | 119 | 10 |
| fVar6 | (register, 0x5040, 4) | ? | — | 99 | 109 | 10 |
| fVar5 | (register, 0x5040, 4) | ? | — | 84 | 427 | 343 |
| fVar5 | (register, 0x5040, 4) | ? | — | 71 | 427 | 356 |
| fVar5 | (register, 0x5040, 4) | ? | — | 184 | 427 | 243 |
| fVar4 | (register, 0x5020, 4) | ? | — | 84 | 387 | 303 |
| fVar4 | (register, 0x5020, 4) | ? | — | 53 | 387 | 334 |
| fVar4 | (register, 0x5020, 4) | ? | — | 179 | 387 | 208 |
| fVar3 | (register, 0x5000, 4) | ? | — | 104 | 119 | 15 |
| camera | (register, 0x4000, 8) | ? | — | 344 | 660 | 316 |
| camera | (register, 0x4098, 8) | ? | — | 145 | 344 | 199 |
| camera | (register, 0x4098, 8) | ? | — | 216 | 344 | 128 |
| fVar7 | (register, 0x5040, 4) | ? | — | 124 | 142 | 18 |
| local_28 | (register, 0x4000, 4) | ? | — | 204 | 614 | 410 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 614 | 614 | 0 |
| projection | (register, 0x4008, 4) | ? | — | 18 | 37 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 3 |
| projection | RwCameraProjection | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5040, 4) | 0x36d2dc | FLOAT_SUB@0x36d2e4, FLOAT_ADD@0x36d2e8 |
| fVar4 | (register, 0x5020, 4) | 0x36d2dc | FLOAT_SUB@0x36d2e4, FLOAT_ADD@0x36d2e8 |
| camera | (register, 0x4098, 8) | 0x36d318 | COPY@0x36d318 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 54

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36d24c | — |
| block_1 | BlockNode | B1 | 0x36d2a4 | — |
| block_2 | BlockNode | B2 | 0x36d270 | — |
| block_3 | BlockNode | B3 | 0x36d27c | — |
| block_4 | BlockNode | B4 | 0x36d280 | — |
| block_5 | BlockNode | B5 | 0x36d2cc | — |
| block_6 | BlockNode | B6 | 0x36d29c | — |
| block_7 | BlockNode | B7 | 0x36d2dc | — |
| block_8 | BlockNode | B8 | 0x36d318 | — |
| stmt_0 | StmtNode | assignment | 0x36d260 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36d26c | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x36d26c | 2 |
| expr_5 | ExprNode | None (ram, 0x36d2a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x36d270 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36d270 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36d270 | 5 |
| expr_11 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36d270 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x36d274 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36d274 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36d278 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x36d278 | 10 |
| expr_21 | ExprNode | None (ram, 0x36d280, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x36d27c | 11 |
| expr_23 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x36d280 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_26 | StmtNode | call | 0x36d288 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x31cdb0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x36d28c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36d28c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | load | 0x36d290 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36d290 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36d294 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x36d298 | 19 |
| expr_39 | ExprNode | None (ram, 0x36d2cc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x36d29c | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36d29c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x36d2a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x36d2dc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x36d2b0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x36d2b4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x36d2b4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36d2b4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000052, 8) (const, 0x8134f0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36d2bc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x36d2c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36d2c0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd7, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36d2c0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0xd7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36d2c4 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x36d2c8 | 32 |
| expr_65 | ExprNode | None (ram, 0x36d318, 1) | — | — |
| stmt_66 | StmtNode | load | 0x36d2cc | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36d2cc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36d2d4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36d2d8 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36d2dc | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36d2dc | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36d2e4 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36d2e8 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36d2ec | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36d2f0 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36d2f4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36d2f8 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36d2fc | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36d300 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36d304 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36d30c | 48 |
| expr_97 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36d30c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36d310 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_102 | StmtNode | store | 0x36d314 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | store | 0x36d314 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36d314 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36d314 | 54 |
| expr_109 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36d318 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36d318 | 56 |
| expr_113 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | return | 0x36d32c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36d260 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 1 | 0x36d26c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x36d26c | if ((unique, 0x1d00, 1)) goto (ram, 0x36d2a4, 1) |  | (ram, 0x36d2a4, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x36d270 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x36d270 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36d270 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x36d270 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 7 | 0x36d274 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 8 | 0x36d274 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x36d278 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x36d278 | if ((unique, 0x31600, 1)) goto (ram, 0x36d280, 1) |  | (ram, 0x36d280, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x36d27c | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x36d280 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 13 | 0x36d288 | (register, 0x5000, 4) = (ram, 0x31cdb0, 8)() | (register, 0x5000, 4) | (ram, 0x31cdb0, 8) | inferred |
| 14 | 0x36d28c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x36d28c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x36d290 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x36d290 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 18 | 0x36d294 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 19 | 0x36d298 | if ((register, 0x108, 1)) goto (ram, 0x36d2cc, 1) |  | (ram, 0x36d2cc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x36d29c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x36d29c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 22 | 0x36d2a0 | branch((ram, 0x36d2dc, 1)) |  | (ram, 0x36d2dc, 1) | inferred |
| 23 | 0x36d2b0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x36d2b4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000003, 4), (unique, 0x10000052, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000003, 4), (unique, 0x10000052, 8) | inferred |
| 25 | 0x36d2b4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4) | inferred |
| 26 | 0x36d2b4 | (unique, 0x10000052, 8) = copy((const, 0x8134f0, 8)) | (unique, 0x10000052, 8) | (const, 0x8134f0, 8) | inferred |
| 27 | 0x36d2bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 28 | 0x36d2c0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x36d2c0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd7, 4) | inferred |
| 30 | 0x36d2c0 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0xd7, 4) | inferred |
| 31 | 0x36d2c4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x36d2c8 | branch((ram, 0x36d318, 1)) |  | (ram, 0x36d318, 1) | inferred |
| 33 | 0x36d2cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x36d2cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 35 | 0x36d2d4 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x36d2d8 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x36d2dc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x36d2dc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x36d2e4 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x36d2e8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x36d2ec | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x36d2f0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x38d1b717, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x38d1b717, 4) | inferred |
| 43 | 0x36d2f4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x36d2f8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x36d2fc | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x36d300 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x36d304 | (register, 0x5040, 4) = float_div((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 48 | 0x36d30c | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x36d30c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 50 | 0x36d310 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 51 | 0x36d314 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 52 | 0x36d314 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 53 | 0x36d314 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 54 | 0x36d314 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 55 | 0x36d318 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 56 | 0x36d318 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 57 | 0x36d32c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x36d24c\n0x36d26c"]
    BB1["Block 1\n0x36d2a4\n0x36d2c8"]
    BB2["Block 2\n0x36d270\n0x36d278"]
    BB3["Block 3\n0x36d27c\n0x36d27c"]
    BB4["Block 4\n0x36d280\n0x36d298"]
    BB5["Block 5\n0x36d2cc\n0x36d2d8"]
    BB6["Block 6\n0x36d29c\n0x36d2a0"]
    BB7["Block 7\n0x36d2dc\n0x36d314"]
    BB8["Block 8\n0x36d318\n0x36d32c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36d24c | 0x36d26c | 0 | 2 |
| 1 | 0x36d2a4 | 0x36d2c8 | 1 | 1 |
| 2 | 0x36d270 | 0x36d278 | 1 | 2 |
| 3 | 0x36d27c | 0x36d27c | 1 | 1 |
| 4 | 0x36d280 | 0x36d298 | 2 | 2 |
| 5 | 0x36d2cc | 0x36d2d8 | 1 | 1 |
| 6 | 0x36d29c | 0x36d2a0 | 1 | 1 |
| 7 | 0x36d2dc | 0x36d314 | 2 | 1 |
| 8 | 0x36d318 | 0x36d32c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x36d24c\n0x36d26f"]
    BB1["Block 1\n0x36d270\n0x36d27b"]
    BB2["Block 2\n0x36d27c\n0x36d27f"]
    BB3["Block 3\n0x36d280\n0x36d29b"]
    BB4["Block 4\n0x36d29c\n0x36d2a3"]
    BB5["Block 5\n0x36d2a4\n0x36d2cb"]
    BB6["Block 6\n0x36d2cc\n0x36d2db"]
    BB7["Block 7\n0x36d2dc\n0x36d317"]
    BB8["Block 8\n0x36d318\n0x36d32f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36d24c | 0x36d26f | 9 |
| 1 | 0x36d270 | 0x36d27b | 3 |
| 2 | 0x36d27c | 0x36d27f | 1 |
| 3 | 0x36d280 | 0x36d29b | 7 |
| 4 | 0x36d29c | 0x36d2a3 | 2 |
| 5 | 0x36d2a4 | 0x36d2cb | 10 |
| 6 | 0x36d2cc | 0x36d2db | 4 |
| 7 | 0x36d2dc | 0x36d317 | 15 |
| 8 | 0x36d318 | 0x36d32f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | projection | RwCameraProjection |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x31cdb0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraSetProjection["RwCameraSetProjection"]
    RwCameraSetProjection_caller["RwCameraSetProjection"]
    RwCameraSetProjection_caller --> RwCameraSetProjection
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RwCameraSetProjection -->|"call"| RwFrameUpdateObjects_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RwCameraSetProjection -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetFarScreenZ_callee["RwIm2DGetFarScreenZ"]
    RwCameraSetProjection -->|"call"| RwIm2DGetFarScreenZ_callee
    _rwerror_callee["_rwerror"]
    RwCameraSetProjection -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwCameraSetProjection -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraSetProjection` | `—` | `0x320ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x36d27c` | No | Yes | RwFrameUpdateObjects |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x36d280` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetFarScreenZ` | `—` | `0x31cdb0` | `0x36d288` | No | Yes | RwIm2DGetFarScreenZ |
| `_rwerror` | `—` | `0x32c620` | `0x36d2b4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36d2c0` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418a8` | — | — | DATA | No | Yes |
| `0x320ffc` | RwCameraSetProjection | — | COMPUTED_CALL | Yes | Yes |
| `0x868880` | — | — | INDIRECTION | No | Yes |
| `0x88ec68` | — | — | DATA | No | Yes |
