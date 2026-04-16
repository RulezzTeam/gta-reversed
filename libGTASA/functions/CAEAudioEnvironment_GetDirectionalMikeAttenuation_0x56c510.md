# Function: `GetDirectionalMikeAttenuation`

> **Qualified Name:** `CAEAudioEnvironment::GetDirectionalMikeAttenuation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c510` |
| **Signature** | `float GetDirectionalMikeAttenuation(CVector * RelativePosition)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x56c510` .. `0x56c593` |

## Function Metadata

**Comment:**

AEAudioEnvironment.cpp:467
DWARF DIE: 86f97b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c510
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: float GetDirectionalMikeAttenuation(CVector * RelativePosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* AEAudioEnvironment.cpp:467
   DWARF DIE: 86f97b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CAEAudioEnvironment::GetDirectionalMikeAttenuation(CVector *RelativePosition)

{
  float fVar1;
  float fVar2;
  RwV3d local_20;
  
                    /* Unresolved local var: CVector RelativePositionNormalised@[???]
                       Unresolved local var: float fCosAngle@[???]
                       Unresolved local var: float fTranslatedRatio@[???]
                       Unresolved local var: CVector vFront@[???] */
  local_20.z = (RelativePosition->super_RwV3d).z;
  local_20.x = (RelativePosition->super_RwV3d).x;
  local_20.y = (RelativePosition->super_RwV3d).y;
  CVector::Normalise((CVector *)&local_20);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar1 = 0.0;
  fVar2 = local_20.y + local_20.x * 0.0 + local_20.z * 0.0;
  if (fVar2 < 0.707) {
    if (fVar2 <= -0.707) {
      fVar1 = -6.0;
    }
    else {
      fVar1 = ((0.707 - fVar2) / 1.414) * -6.0;
    }
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c510` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56c51c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x56c51c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56c51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56c524` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56c524` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56c524` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56c524` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56c524` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 9 | `0x56c524` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 10 | `0x56c524` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 11 | `0x56c530` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000069, 8)` | Direct function call |
| 12 | `0x56c530` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x4040, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x56c530` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x56c530` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 15 | `0x56c534` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x56c534` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x56c544` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x56c548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 19 | `0x56c548` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x56c54c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 21 | `0x56c54c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x56c550` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f34fdf4, 4)` | Floating-point less-than |
| 23 | `0x56c554` | **CBRANCH** | `` | `(ram, 0x56c588, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x56c564` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0xbf34fdf4, 4)` | Floating-point less-than-or-equal |
| 25 | `0x56c564` | **CBRANCH** | `` | `(ram, 0x56c584, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x56c570` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f34fdf4, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 27 | `0x56c574` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3fb4fdf4, 4)` | Floating-point division |
| 28 | `0x56c57c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 29 | `0x56c580` | **BRANCH** | `` | `(ram, 0x56c588, 1)` | Unconditional jump to target address |
| 30 | `0x56c584` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 31 | `0x56c588` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x56c590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (register, 0x4040, 8) | ? | — | 229 | 249 | 20 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 227 | 229 | 2 |
| fVar1 | (register, 0x5000, 4) | ? | — | 139 | 179 | 40 |
| fVar1 | (register, 0x5000, 4) | ? | — | 52 | 179 | 127 |
| fVar1 | (register, 0x5000, 4) | ? | — | 119 | 179 | 60 |
| fVar1 | (register, 0x5000, 4) | ? | — | 140 | 179 | 39 |
| fVar2 | (register, 0x5040, 4) | ? | — | 60 | 216 | 156 |
| RelativePosition | (register, 0x4000, 8) | ? | — | 241 | 247 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RelativePosition | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x56c588 | RETURN@0x56c590 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c510 | — |
| block_1 | BlockNode | B1 | 0x56c558 | — |
| block_2 | BlockNode | B2 | 0x56c584 | — |
| block_3 | BlockNode | B3 | 0x56c568 | — |
| block_4 | BlockNode | B4 | 0x56c588 | — |
| stmt_0 | StmtNode | assignment | 0x56c510 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x56c51c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56c51c | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56c51c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56c524 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56c524 | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56c524 | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56c524 | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56c524 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | load | 0x56c524 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_20 | StmtNode | load | 0x56c524 | 10 |
| expr_21 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_22 | StmtNode | call | 0x56c530 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000069, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56c530 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe0, 8) (register, 0x4040, 8), (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56c530 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56c530 | 14 |
| expr_29 | ExprNode | (unique, 0x10000069, 8) (register, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56c534 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56c534 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe0, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56c544 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56c548 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56c548 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffe4, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56c54c | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56c54c | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56c550 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f34fdf4, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x56c554 | 23 |
| expr_47 | ExprNode | None (ram, 0x56c588, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56c564 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0xbf34fdf4, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x56c564 | 25 |
| expr_51 | ExprNode | None (ram, 0x56c584, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x56c570 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x3f34fdf4, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56c574 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3fb4fdf4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56c57c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x56c580 | 29 |
| expr_59 | ExprNode | None (ram, 0x56c588, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x56c584 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56c588 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_64 | StmtNode | return | 0x56c590 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c510 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x56c51c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x56c51c | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56c51c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 4 | 0x56c524 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56c524 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 6 | 0x56c524 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x56c524 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x4, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x4, 8) | inferred |
| 8 | 0x56c524 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x56c524 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 10 | 0x56c524 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 11 | 0x56c530 | (ram, 0x32b8a0, 8)((unique, 0x10000069, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000069, 8) | inferred |
| 12 | 0x56c530 | (stack, 0xffffffffffffffe0, 8) = indirect((register, 0x4040, 8), (const, 0x19, 4)) | (stack, 0xffffffffffffffe0, 8) | (register, 0x4040, 8), (const, 0x19, 4) | inferred |
| 13 | 0x56c530 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x48f00, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (const, 0x19, 4) | inferred |
| 14 | 0x56c530 | (unique, 0x10000069, 8) = cast((register, 0x8, 8)) | (unique, 0x10000069, 8) | (register, 0x8, 8) | inferred |
| 15 | 0x56c534 | (stack, 0xffffffffffffffe0, 4) = subpiece((stack, 0xffffffffffffffe0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x56c534 | (stack, 0xffffffffffffffe4, 4) = subpiece((stack, 0xffffffffffffffe0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe0, 8), (const, 0x4, 8) | inferred |
| 17 | 0x56c544 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x56c548 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x0, 4) | inferred |
| 19 | 0x56c548 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffe4, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffe4, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x56c54c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x0, 4) | inferred |
| 21 | 0x56c54c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x56c550 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f34fdf4, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f34fdf4, 4) | inferred |
| 23 | 0x56c554 | if ((register, 0x100, 1)) goto (ram, 0x56c588, 1) |  | (ram, 0x56c588, 1), (register, 0x100, 1) | inferred |
| 24 | 0x56c564 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0xbf34fdf4, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0xbf34fdf4, 4) | inferred |
| 25 | 0x56c564 | if ((unique, 0x2b00, 1)) goto (ram, 0x56c584, 1) |  | (ram, 0x56c584, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x56c570 | (register, 0x5020, 4) = float_sub((const, 0x3f34fdf4, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (const, 0x3f34fdf4, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x56c574 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x3fb4fdf4, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3fb4fdf4, 4) | inferred |
| 28 | 0x56c57c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 29 | 0x56c580 | branch((ram, 0x56c588, 1)) |  | (ram, 0x56c588, 1) | inferred |
| 30 | 0x56c584 | (register, 0x5000, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (const, 0xc0c00000, 4) | inferred |
| 31 | 0x56c588 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x56c590 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56c510\n0x56c554"]
    BB1["Block 1\n0x56c558\n0x56c564"]
    BB2["Block 2\n0x56c584\n0x56c584"]
    BB3["Block 3\n0x56c568\n0x56c580"]
    BB4["Block 4\n0x56c588\n0x56c590"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c510 | 0x56c554 | 0 | 2 |
| 1 | 0x56c558 | 0x56c564 | 1 | 2 |
| 2 | 0x56c584 | 0x56c584 | 1 | 1 |
| 3 | 0x56c568 | 0x56c580 | 1 | 1 |
| 4 | 0x56c588 | 0x56c590 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56c510\n0x56c557"]
    BB1["Block 1\n0x56c558\n0x56c567"]
    BB2["Block 2\n0x56c568\n0x56c583"]
    BB3["Block 3\n0x56c584\n0x56c587"]
    BB4["Block 4\n0x56c588\n0x56c593"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c510 | 0x56c557 | 18 |
| 1 | 0x56c558 | 0x56c567 | 4 |
| 2 | 0x56c568 | 0x56c583 | 7 |
| 3 | 0x56c584 | 0x56c587 | 1 |
| 4 | 0x56c588 | 0x56c593 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RelativePosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDirectionalMikeAttenuation["GetDirectionalMikeAttenuation"]
    GetDirectionalMikeAttenuation_caller["GetDirectionalMikeAttenuation"]
    GetDirectionalMikeAttenuation_caller --> GetDirectionalMikeAttenuation
    Normalise_callee["Normalise"]
    GetDirectionalMikeAttenuation -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDirectionalMikeAttenuation` | `CAEAudioEnvironment` | `0x32b5c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x56c530` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b90` | — | — | DATA | No | Yes |
| `0x32b5cc` | CAEAudioEnvironment::GetDirectionalMikeAttenuation | CAEAudioEnvironment | COMPUTED_CALL | Yes | Yes |
| `0x8762d0` | — | — | INDIRECTION | No | Yes |
| `0x8c6868` | — | — | DATA | No | Yes |

## Class Context: `CAEAudioEnvironment`

```mermaid
classDiagram
    class CAEAudioEnvironment {
        undefined ?
        GetPositionRelativeToCamera()
        GetPositionRelativeToCamera()
        GetDistanceAttenuation()
        GetDopplerRelativeFrequency()
        GetDirectionalMikeAttenuation()
    }
    note "No inheritance relations found"
```

