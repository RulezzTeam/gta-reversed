# Function: `SetupVehicleVariables`

> **Qualified Name:** `CVisibilityPlugins::SetupVehicleVariables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9db0` |
| **Signature** | `void SetupVehicleVariables(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x7f9db0` .. `0x7f9e4f` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:738
DWARF DIE: 12ed7a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9db0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetupVehicleVariables(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: RpClump * | RpClump
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwMatrix * | RwMatrix
 */

/* VisibilityPlugins.cpp:738
   DWARF DIE: 12ed7a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::SetupVehicleVariables(RpClump *pClump)

{
  RwMatrix *pRVar1;
  RwFrame *frame;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: RwFrame * pCarFrame@[???]
                       Unresolved local var: RwV3d result@[???] */
  if ((pClump->object).type == '\x02') {
    frame = (pClump->object).parent;
                    /* Begin: inline float GetDistanceSquaredFromCamera(RwFrame * pFrame)
                       Unresolved local var: RwV3d * pAtomPosn@[???]
                       Unresolved local var: RwV3d result@[???] */
    pRVar1 = RwFrameGetLTM(frame);
    fVar3 = (pRVar1->pos).y - ms_pCameraPosn->y;
    fVar2 = (pRVar1->pos).x - ms_pCameraPosn->x;
    fVar4 = (pRVar1->pos).z - ms_pCameraPosn->z;
    gVehicleDistanceFromCamera = fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4;
    fVar3 = ms_pCameraPosn->y - (frame->modelling).pos.y;
    fVar2 = ms_pCameraPosn->x - (frame->modelling).pos.x;
                    /* Begin: inline float ATan2(float y, float x) */
    gAngleWithHorizontal =
         atan2f(ms_pCameraPosn->z - (frame->modelling).pos.z,SQRT(fVar3 * fVar3 + fVar2 * fVar2));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 1 | `0x7f9db0` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f9db0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f9db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4 | `0x7f9db8` | **CBRANCH** | `` | `(ram, 0x7f9e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7f9dc8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7f9dc8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f9dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f9dd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4098, 8)` | Direct function call |
| 9 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f9ddc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 13 | `0x7f9ddc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x7f9ddc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f9ddc` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f9ddc` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f9ddc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f9de0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7f9de0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f9de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f9dec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 22 | `0x7f9dec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x7f9dec` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f9dec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7f9df0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x7f9df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f9df8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 28 | `0x7f9dfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 29 | `0x7f9e00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x7f9e04` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 31 | `0x7f9e08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x7f9e08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x7f9e0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 34 | `0x7f9e0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x7f9e14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 36 | `0x7f9e14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x7f9e14` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7f9e14` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f9e14` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f9e14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000077, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f9e14` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x1000008f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f9e14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f9e18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 44 | `0x7f9e18` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f9e1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x7f9e1c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7f9e1c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000a7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f9e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f9e20` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 50 | `0x7f9e24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 51 | `0x7f9e28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x7f9e2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x7f9e2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x7f9e30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 55 | `0x7f9e34` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 56 | `0x7f9e38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 57 | `0x7f9e38` | **INDIRECT** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f9e38` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f9e38` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(register, 0x5000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f9e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x7f9e4c` | **COPY** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xe28a00, 4)` | `(ram, 0xe28a00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7f9e4c` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |
| 64 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (ram, 0xe28620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7f9e4c` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |
| 66 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 350 | 351 | 1 |
| fVar3 | (register, 0x5020, 4) | ? | — | 80 | 90 | 10 |
| fVar3 | (register, 0x5040, 4) | ? | — | 130 | 140 | 10 |
| fVar4 | (register, 0x5040, 4) | ? | — | 95 | 102 | 7 |
| frame | (register, 0x4098, 8) | ? | — | 32 | 368 | 336 |
| fVar2 | (register, 0x5000, 4) | ? | — | 85 | 100 | 15 |
| fVar2 | (register, 0x5020, 4) | ? | — | 135 | 145 | 10 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 35 | 357 | 322 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9db0 | — |
| block_1 | BlockNode | B1 | 0x7f9dbc | — |
| block_2 | BlockNode | B2 | 0x7f9e4c | — |
| stmt_0 | StmtNode | load | 0x7f9db0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9db0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9db0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9db4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7f9db8 | 4 |
| expr_9 | ExprNode | None (ram, 0x7f9e4c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7f9dc8 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9dc8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9dc8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7f9dd0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9dd0 | 9 |
| expr_19 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9dd0 | 10 |
| expr_21 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9dd0 | 11 |
| expr_23 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7f9ddc | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7f9ddc | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9ddc | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9ddc | 15 |
| expr_31 | ExprNode | (unique, 0x10000037, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9ddc | 16 |
| expr_33 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9ddc | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003f, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7f9de0 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f9de0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9de0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7f9dec | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7f9dec | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f9dec | 23 |
| expr_47 | ExprNode | (unique, 0x1000005f, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f9dec | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7f9df0 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f9df0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f9df8 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f9dfc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f9e00 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f9e04 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f9e08 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f9e08 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f9e0c | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f9e0c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | load | 0x7f9e14 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7f9e14 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f9e14 | 37 |
| expr_75 | ExprNode | (unique, 0x10000077, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f9e14 | 38 |
| expr_77 | ExprNode | (unique, 0x10000087, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f9e14 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f9e14 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000077, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f9e14 | 41 |
| expr_83 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000008f, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f9e14 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000df, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7f9e18 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f9e18 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009f, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7f9e1c | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f9e1c | 46 |
| expr_93 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f9e1c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000a7, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f9e1c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f9e20 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f9e24 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f9e28 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f9e2c | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f9e2c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f9e30 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f9e34 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | call | 0x7f9e38 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x7f9e38 | 57 |
| expr_115 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (const, 0x9e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f9e38 | 58 |
| expr_117 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x9e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f9e38 | 59 |
| expr_119 | ExprNode | (ram, 0xe289f8, 4) (register, 0x5000, 4), (const, 0x9e, 4) | — | — |
| stmt_120 | StmtNode | return | 0x7f9e4c | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f9e4c | 61 |
| expr_123 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f9e4c | 62 |
| expr_125 | ExprNode | (ram, 0xe28a00, 4) (ram, 0xe28a00, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f9e4c | 63 |
| expr_127 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f9e4c | 64 |
| expr_129 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (ram, 0xe28620, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f9e4c | 65 |
| expr_131 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f9e4c | 66 |
| expr_133 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9db0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 1 | 0x7f9db0 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f9db0 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f9db4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 4 | 0x7f9db8 | if ((register, 0x108, 1)) goto (ram, 0x7f9e4c, 1) |  | (ram, 0x7f9e4c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7f9dc8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7f9dc8 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f9dc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7f9dd0 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x7f9dd0 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x23, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x23, 4) | inferred |
| 10 | 0x7f9dd0 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x23, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x23, 4) | inferred |
| 11 | 0x7f9dd0 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x23, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x23, 4) | inferred |
| 12 | 0x7f9ddc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 13 | 0x7f9ddc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x7f9ddc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x7f9ddc | (unique, 0x10000037, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7f9ddc | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7f9ddc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003f, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7f9de0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7f9de0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x7f9de0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7f9dec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 22 | 0x7f9dec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x7f9dec | (unique, 0x1000005f, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7f9dec | (unique, 0x1a2300, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7f9df0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x7f9df0 | (unique, 0xc000, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7f9df8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 28 | 0x7f9dfc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x7f9e00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x7f9e04 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x7f9e08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x7f9e08 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x7f9e0c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x7f9e0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x7f9e14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 36 | 0x7f9e14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x7f9e14 | (unique, 0x10000077, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000077, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 38 | 0x7f9e14 | (unique, 0x10000087, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7f9e14 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000008f, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 40 | 0x7f9e14 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000077, 8), (const, 0x30, 8) | inferred |
| 41 | 0x7f9e14 | (unique, 0x100000df, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x30, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000008f, 8), (const, 0x30, 8) | inferred |
| 42 | 0x7f9e14 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000df, 8), (const, 0x4, 8) | inferred |
| 43 | 0x7f9e18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 44 | 0x7f9e18 | (unique, 0x1000009f, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7f9e1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x7f9e1c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000a7, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 47 | 0x7f9e1c | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x30, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000a7, 8), (const, 0x30, 8) | inferred |
| 48 | 0x7f9e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7f9e20 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x7f9e24 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x7f9e28 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x7f9e2c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x7f9e2c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x7f9e30 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x7f9e34 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 56 | 0x7f9e38 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x7f9e38 | (ram, 0xe28a00, 4) = indirect((ram, 0xe28a00, 4), (const, 0x9e, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (const, 0x9e, 4) | inferred |
| 58 | 0x7f9e38 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x9e, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x9e, 4) | inferred |
| 59 | 0x7f9e38 | (ram, 0xe289f8, 4) = indirect((register, 0x5000, 4), (const, 0x9e, 4)) | (ram, 0xe289f8, 4) | (register, 0x5000, 4), (const, 0x9e, 4) | inferred |
| 60 | 0x7f9e4c | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x7f9e4c | (ram, 0xe28a00, 4) = copy((ram, 0xe28a00, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4) | inferred |
| 62 | 0x7f9e4c | (ram, 0xe28a00, 4) = phi((ram, 0xe28a00, 4), (register, 0x5000, 4)) | (ram, 0xe28a00, 4) | (ram, 0xe28a00, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x7f9e4c | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |
| 64 | 0x7f9e4c | (ram, 0xe28620, 8) = phi((ram, 0xe28620, 8), (ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (ram, 0xe28620, 8) | inferred |
| 65 | 0x7f9e4c | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |
| 66 | 0x7f9e4c | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9db0\n0x7f9db8"]
    BB1["Block 1\n0x7f9dbc\n0x7f9e48"]
    BB2["Block 2\n0x7f9e4c\n0x7f9e4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9db0 | 0x7f9db8 | 0 | 2 |
| 1 | 0x7f9dbc | 0x7f9e48 | 1 | 1 |
| 2 | 0x7f9e4c | 0x7f9e4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9db0\n0x7f9dbb"]
    BB1["Block 1\n0x7f9dbc\n0x7f9e4b"]
    BB2["Block 2\n0x7f9e4c\n0x7f9e4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9db0 | 0x7f9dbb | 3 |
| 1 | 0x7f9dbc | 0x7f9e4b | 36 |
| 2 | 0x7f9e4c | 0x7f9e4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupVehicleVariables["SetupVehicleVariables"]
    SetupVehicleVariables_caller["SetupVehicleVariables"]
    SetupVehicleVariables_caller --> SetupVehicleVariables
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    SetupVehicleVariables -->|"call"| RwFrameGetLTM_callee
    atan2f_callee["atan2f"]
    SetupVehicleVariables -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupVehicleVariables` | `CVisibilityPlugins` | `0x31b600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7f9dd0` | No | Yes | RwFrameGetLTM |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7f9e38` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ebb0` | — | — | DATA | No | Yes |
| `0x31b60c` | CVisibilityPlugins::SetupVehicleVariables | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x8877a0` | — | — | INDIRECTION | No | Yes |
| `0x90f260` | — | — | DATA | No | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

