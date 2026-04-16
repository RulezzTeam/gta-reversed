# Function: `TransformPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb774` |
| **Signature** | `RwV3d TransformPoint(CSimpleTransform * t, RwV3d * v)` |
| **Return Type** | `/DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5eb774` .. `0x5eb7df` |

## Function Metadata

**Comment:**

Placeable.cpp:179
DWARF DIE: a361f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb774
 * Signature: RwV3d TransformPoint(CSimpleTransform * t, RwV3d * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 */

/* Placeable.cpp:179
   DWARF DIE: a361f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwV3d TransformPoint(CSimpleTransform *t,RwV3d *v)

{
  float fVar1;
  float fVar2;
  RwV3d RVar3;
  
                    /* Unresolved local var: float c@[???]
                       Unresolved local var: float s@[???]
                       Unresolved local var: RwV3d result@[???] */
  fVar2 = t->m_heading;
                    /* Begin: inline float Cos(float f) */
  fVar1 = cosf(fVar2);
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(fVar2);
  RVar3.x = (t->m_translate).super_RwV3d.x + (fVar1 * v->x - fVar2 * v->y);
  RVar3.y = fVar1 * v->y + v->x * fVar2 + (t->m_translate).super_RwV3d.y;
  RVar3.z = v->z + (t->m_translate).super_RwV3d.z;
  return RVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb788` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5eb788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb794` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x5eb7a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 4 | `0x5eb7a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 5 | `0x5eb7a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x5eb7a4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5eb7a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5eb7a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 9 | `0x5eb7a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x5eb7a8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5eb7a8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5eb7a8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5eb7a8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5eb7a8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5eb7a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5eb7ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5eb7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5eb7b0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5eb7b0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5eb7b0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5eb7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5eb7bc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 23 | `0x5eb7c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 24 | `0x5eb7c4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 25 | `0x5eb7c4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 26 | `0x5eb7c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x5eb7c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x5eb7cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 29 | `0x5eb7d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 30 | `0x5eb7d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 31 | `0x5eb7dc` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 12)` | Return from current function |
| 32 | `0x5eb7dc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 33 | `0x5eb7dc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 43 | 108 | 65 |
| fVar2 | (register, 0x5100, 4) | ? | — | 25 | 43 | 18 |
| v | (register, 0x4008, 8) | ? | — | 301 | 306 | 5 |
| t | (register, 0x4000, 8) | ? | — | 300 | 307 | 7 |
| RVar3 | (VARIABLE, 0x0, 12) | ? | — | 137 | 142 | 5 |
| fVar1 | (register, 0x5000, 4) | ? | — | 35 | 102 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | RwV3d * | 1 |
| t | CSimpleTransform * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar3 | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | (VARIABLE, 0x0, 12) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb774 | — |
| stmt_0 | StmtNode | load | 0x5eb788 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb788 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5eb794 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5eb7a0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5eb7a4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5eb7a4 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5eb7a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eb7a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5eb7a8 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5eb7a8 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eb7a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb7a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb7a8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eb7a8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eb7a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb7a8 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5eb7ac | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb7ac | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5eb7b0 | 18 |
| expr_37 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eb7b0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb7b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5eb7b0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eb7bc | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5eb7c0 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb7c4 | 24 |
| expr_49 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5eb7c4 | 25 |
| expr_51 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eb7c8 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb7c8 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eb7cc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5eb7d0 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5eb7d4 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_62 | StmtNode | return | 0x5eb7dc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eb7dc | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eb7dc | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb788 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5eb788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5eb794 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x5eb7a0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 4 | 0x5eb7a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 5 | 0x5eb7a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x5eb7a4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5eb7a4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5eb7a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 9 | 0x5eb7a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x5eb7a8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5eb7a8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5eb7a8 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5eb7a8 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5eb7a8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5eb7a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5eb7ac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5eb7ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5eb7b0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5eb7b0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5eb7b0 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5eb7b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5eb7bc | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x5eb7c0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x5eb7c4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x5eb7c4 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 26 | 0x5eb7c8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x5eb7c8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x5eb7cc | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 29 | 0x5eb7d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x5eb7d4 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 31 | 0x5eb7dc | return (VARIABLE, 0x0, 12) |  | (const, 0x0, 8), (VARIABLE, 0x0, 12) | inferred |
| 32 | 0x5eb7dc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 33 | 0x5eb7dc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb774\n0x5eb7dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb774 | 0x5eb7dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb774\n0x5eb7df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb774 | 0x5eb7df | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | RwV3d * |
| parameter | t | CSimpleTransform * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 12) |

## Call Graph

```mermaid
flowchart LR
    TransformPoint["TransformPoint"]
    cosf_callee["cosf"]
    TransformPoint -->|"call"| cosf_callee
    sinf_callee["sinf"]
    TransformPoint -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5eb794` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5eb7a0` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878fa0` | — | — | INDIRECTION | No | Yes |
| `0x8d2120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | TransformPoint | — | WRITE | Yes | Yes |
