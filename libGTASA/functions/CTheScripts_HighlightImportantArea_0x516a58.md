# Function: `HighlightImportantArea`

> **Qualified Name:** `CTheScripts::HighlightImportantArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516a58` |
| **Signature** | `void HighlightImportantArea(u_native AreaID, float X1, float Y1, float X2, float Y2, float CentreZ)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x516a58` .. `0x516b03` |

## Function Metadata

**Comment:**

script5.cpp:6212
DWARF DIE: 6ccd0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x516a58
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void HighlightImportantArea(u_native AreaID, float X1, float Y1, float X2, float Y2, float CentreZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: RenderIndicatorShadow @ 0x32eb10 | CShadows
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* script5.cpp:6212
   DWARF DIE: 6ccd0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::HighlightImportantArea
               (u_native AreaID,float X1,float Y1,float X2,float Y2,float CentreZ)

{
  float fVar1;
  float fVar2;
  float x;
  CVector local_50;
  
                    /* Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: CVector Temp@[???] */
  fVar2 = (float)NEON_fminnm(X1,X2);
  if (X1 <= X2) {
    X1 = X2;
  }
  fVar1 = (float)NEON_fminnm(Y1,Y2);
  if (Y1 <= Y2) {
    Y1 = Y2;
  }
  x = (fVar2 + X1) * 0.5;
  fVar2 = (fVar1 + Y1) * 0.5;
  local_50.super_RwV3d.x = x;
  local_50.super_RwV3d.y = fVar2;
  if (CentreZ <= -100.0) {
    fVar1 = CWorld::FindGroundZForCoord(x,fVar2);
    CentreZ = fVar1 + 2.0;
  }
  local_50.super_RwV3d.z = CentreZ;
  CShadows::RenderIndicatorShadow
            (AreaID,'\x02',(RwTexture *)0x0,&local_50,X1 - x,0.0,0.0,fVar2 - Y1,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516a58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x516a74` | **CALLOTHER** | `(unique, 0x1000005a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x516a74` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| 3 | `0x516a78` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 4 | `0x516a78` | **CBRANCH** | `` | `(ram, 0x516a7c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x516a78` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 6 | `0x516a7c` | **CALLOTHER** | `(unique, 0x1000005e, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x516a7c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x516a7c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| 9 | `0x516a80` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 10 | `0x516a80` | **CBRANCH** | `` | `(ram, 0x516a84, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x516a80` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 12 | `0x516a84` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x516a8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point addition |
| 14 | `0x516a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 15 | `0x516a98` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 16 | `0x516a9c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 17 | `0x516aa8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 18 | `0x516aa8` | **CBRANCH** | `` | `(ram, 0x516ac0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x516aa8` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 20 | `0x516aa8` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 21 | `0x516ab4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5120, 4), (register, 0x5100, 4)` | Direct function call |
| 22 | `0x516ab4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000004a, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x516ab4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000052, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x516abc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 25 | `0x516ac0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 26 | `0x516ac0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x516ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000004a, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x516ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000052, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x516ac4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 30 | `0x516ae8` | **CALL** | `` | `(ram, 0x32eb10, 8), (register, 0x4000, 8), (const, 0x2, 1), (const, 0...` | Direct function call |
| 31 | `0x516ae8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x516ae8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x516ae8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000056, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x516ae8` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 35 | `0x516b00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X2 | (register, 0x5040, 4) | ? | — | 25 | 518 | 493 |
| Y1 | (unique, 0x10000042, 4) | ? | — | 450 | 519 | 69 |
| Y1 | (register, 0x5020, 4) | ? | — | 38 | 450 | 412 |
| Y1 | (register, 0x5160, 4) | ? | — | 67 | 450 | 383 |
| CentreZ | (register, 0x5080, 4) | ? | — | 348 | 524 | 176 |
| CentreZ | (register, 0x5080, 4) | ? | — | 101 | 348 | 247 |
| CentreZ | (register, 0x5080, 4) | ? | — | 116 | 348 | 232 |
| Y2 | (register, 0x5060, 4) | ? | — | 38 | 519 | 481 |
| fVar1 | (register, 0x5000, 4) | ? | — | 67 | 526 | 459 |
| fVar1 | (register, 0x5000, 4) | ? | — | 110 | 116 | 6 |
| fVar2 | (register, 0x50a0, 4) | ? | — | 62 | 525 | 463 |
| fVar2 | (register, 0x5100, 4) | ? | — | 78 | 523 | 445 |
| local_50 | (unique, 0x1000004a, 4) | ? | — | 481 | 521 | 40 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 481 | 483 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 482 | 483 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 482 | 482 | 0 |
| x | (register, 0x5120, 4) | ? | — | 73 | 521 | 448 |
| X1 | (unique, 0x1000003e, 4) | ? | — | 444 | 518 | 74 |
| X1 | (register, 0x5000, 4) | ? | — | 25 | 444 | 419 |
| X1 | (register, 0x5140, 4) | ? | — | 62 | 444 | 382 |
| AreaID | (register, 0x4000, 8) | ? | — | 152 | 152 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X2 | float | 1 |
| Y1 | float | 3 |
| CentreZ | float | 3 |
| Y2 | float | 1 |
| X1 | float | 3 |
| AreaID | typedef u_native ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Y1 | (register, 0x5160, 4) | 0x516a84 | FLOAT_ADD@0x516a90, FLOAT_SUB@0x516ac4 |
| CentreZ | (register, 0x5080, 4) | 0x516ac0 | COPY@0x516ae8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x516ac0 | INDIRECT@0x516ae8 |
| X1 | (register, 0x5140, 4) | 0x516a7c | FLOAT_ADD@0x516a8c, FLOAT_SUB@0x516ac0 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 51

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x516a58 | — |
| block_1 | BlockNode | B1 | 0x516a78 | — |
| block_2 | BlockNode | B2 | 0x516a7c | — |
| block_3 | BlockNode | B3 | 0x516a80 | — |
| block_4 | BlockNode | B4 | 0x516a84 | — |
| block_5 | BlockNode | B5 | 0x516aac | — |
| block_6 | BlockNode | B6 | 0x516ac0 | — |
| stmt_0 | StmtNode | assignment | 0x516a58 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x516a74 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x516a74 | 2 |
| expr_5 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000005a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x516a78 | 3 |
| expr_7 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x516a78 | 4 |
| expr_9 | ExprNode | None (ram, 0x516a7c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x516a78 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | call | 0x516a7c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x516a7c | 7 |
| expr_15 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x1000003e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x516a7c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (unique, 0x1000005e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x516a80 | 9 |
| expr_19 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x516a80 | 10 |
| expr_21 | ExprNode | None (ram, 0x516a84, 1), (unique, 0x177b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x516a80 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 4) (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x516a84 | 12 |
| expr_25 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (unique, 0x10000042, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x516a8c | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5140, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x516a90 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x516a98 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x516a9c | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x516aa8 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x516aa8 | 18 |
| expr_37 | ExprNode | None (ram, 0x516ac0, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x516aa8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 4) (register, 0x5120, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x516aa8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 4) (register, 0x5100, 4) | — | — |
| stmt_42 | StmtNode | call | 0x516ab4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x31ab70, 8), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x516ab4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000004a, 4), (const, 0x6e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x516ab4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000052, 4), (const, 0x6e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x516abc | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x516ac0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x516ac0 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x516ac0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000004a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x516ac0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000052, 4), (stack, 0xfffffffffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x516ac4 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_60 | StmtNode | call | 0x516ae8 | 30 |
| expr_61 | ExprNode | None (ram, 0x32eb10, 8), (register, 0x4000, 8), (const, 0x2, 1), (const, 0x0,... | — | — |
| stmt_62 | StmtNode | assignment | 0x516ae8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x98, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x516ae8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x98, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x516ae8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000056, 4), (const, 0x98, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x516ae8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000056, 4) (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | return | 0x516b00 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516a58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x516a74 | (unique, 0x1000005a, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x1000005a, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 2 | 0x516a74 | (register, 0x50a0, 4) = cast((unique, 0x1000005a, 4)) | (register, 0x50a0, 4) | (unique, 0x1000005a, 4) | inferred |
| 3 | 0x516a78 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 4 | 0x516a78 | if ((unique, 0x177b00, 1)) goto (ram, 0x516a7c, 1) |  | (ram, 0x516a7c, 1), (unique, 0x177b00, 1) | inferred |
| 5 | 0x516a78 | (unique, 0x1000003e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000003e, 4) | (register, 0x5040, 4) | inferred |
| 6 | 0x516a7c | (unique, 0x1000005e, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x1000005e, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 7 | 0x516a7c | (register, 0x5140, 4) = phi((register, 0x5000, 4), (unique, 0x1000003e, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x1000003e, 4) | inferred |
| 8 | 0x516a7c | (register, 0x5000, 4) = cast((unique, 0x1000005e, 4)) | (register, 0x5000, 4) | (unique, 0x1000005e, 4) | inferred |
| 9 | 0x516a80 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x516a80 | if ((unique, 0x177b00, 1)) goto (ram, 0x516a84, 1) |  | (ram, 0x516a84, 1), (unique, 0x177b00, 1) | inferred |
| 11 | 0x516a80 | (unique, 0x10000042, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000042, 4) | (register, 0x5060, 4) | inferred |
| 12 | 0x516a84 | (register, 0x5160, 4) = phi((register, 0x5020, 4), (unique, 0x10000042, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (unique, 0x10000042, 4) | inferred |
| 13 | 0x516a8c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5140, 4) | inferred |
| 14 | 0x516a90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 15 | 0x516a98 | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 16 | 0x516a9c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 17 | 0x516aa8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (const, 0xc2c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (const, 0xc2c80000, 4) | inferred |
| 18 | 0x516aa8 | if ((unique, 0x2800, 1)) goto (ram, 0x516ac0, 1) |  | (ram, 0x516ac0, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x516aa8 | (unique, 0x1000004a, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000004a, 4) | (register, 0x5120, 4) | inferred |
| 20 | 0x516aa8 | (unique, 0x10000052, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000052, 4) | (register, 0x5100, 4) | inferred |
| 21 | 0x516ab4 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 22 | 0x516ab4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000004a, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000004a, 4), (const, 0x6e, 4) | inferred |
| 23 | 0x516ab4 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000052, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000052, 4), (const, 0x6e, 4) | inferred |
| 24 | 0x516abc | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 25 | 0x516ac0 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 26 | 0x516ac0 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 27 | 0x516ac0 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x1000004a, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000004a, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 28 | 0x516ac0 | (stack, 0xffffffffffffffb4, 4) = phi((unique, 0x10000052, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000052, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 29 | 0x516ac4 | (register, 0x5060, 4) = float_sub((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 30 | 0x516ae8 | (ram, 0x32eb10, 8)((register, 0x4000, 8), (const, 0x2, 1), (const, 0x0, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0x0, 2)) |  | (ram, 0x32eb10, 8), (register, 0x4000, 8), (const, 0x2, 1), (const,... | inferred |
| 31 | 0x516ae8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x98, 4) | inferred |
| 32 | 0x516ae8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x98, 4) | inferred |
| 33 | 0x516ae8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000056, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000056, 4), (const, 0x98, 4) | inferred |
| 34 | 0x516ae8 | (unique, 0x10000056, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000056, 4) | (register, 0x5080, 4) | inferred |
| 35 | 0x516b00 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x516a58\n0x516a78"]
    BB1["Block 1\n0x516a78\n0x516a78"]
    BB2["Block 2\n0x516a7c\n0x516a80"]
    BB3["Block 3\n0x516a80\n0x516a80"]
    BB4["Block 4\n0x516a84\n0x516aa8"]
    BB5["Block 5\n0x516aac\n0x516abc"]
    BB6["Block 6\n0x516ac0\n0x516b00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516a58 | 0x516a78 | 0 | 2 |
| 1 | 0x516a78 | 0x516a78 | 1 | 1 |
| 2 | 0x516a7c | 0x516a80 | 2 | 2 |
| 3 | 0x516a80 | 0x516a80 | 1 | 1 |
| 4 | 0x516a84 | 0x516aa8 | 2 | 2 |
| 5 | 0x516aac | 0x516abc | 1 | 1 |
| 6 | 0x516ac0 | 0x516b00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x516a58\n0x516aab"]
    BB1["Block 1\n0x516aac\n0x516abf"]
    BB2["Block 2\n0x516ac0\n0x516b03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x516a58 | 0x516aab | 21 |
| 1 | 0x516aac | 0x516abf | 5 |
| 2 | 0x516ac0 | 0x516b03 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X2 | float |
| parameter | Y1 | float |
| parameter | CentreZ | float |
| parameter | Y2 | float |
| parameter | X1 | float |
| parameter | AreaID | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x32eb10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HighlightImportantArea["HighlightImportantArea"]
    HighlightImportantArea_caller["HighlightImportantArea"]
    HighlightImportantArea_caller --> HighlightImportantArea
    None_callee[""]
    HighlightImportantArea -->|"call"| None_callee
    None_callee[""]
    HighlightImportantArea -->|"call"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    HighlightImportantArea -->|"call"| FindGroundZForCoord_callee
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    HighlightImportantArea -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HighlightImportantArea` | `CTheScripts` | `0x328310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x516a74` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x516a7c` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x516ab4` | No | Yes | FindGroundZForCoord |
| `RenderIndicatorShadow` | `CShadows` | `0x32eb10` | `0x516ae8` | No | Yes | RenderIndicatorShadow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945238` | — | — | DATA | No | Yes |
| `0x32831c` | CTheScripts::HighlightImportantArea | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872e10` | — | — | INDIRECTION | No | Yes |
| `0x8b9c80` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

