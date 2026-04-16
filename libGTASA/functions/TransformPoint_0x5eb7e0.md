# Function: `TransformPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb7e0` |
| **Signature** | `void TransformPoint(RwV3d * result, CSimpleTransform * t, RwV3d * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5eb7e0` .. `0x5eb86b` |

## Function Metadata

**Comment:**

Placeable.cpp:194
DWARF DIE: a36297
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb7e0
 * Signature: void TransformPoint(RwV3d * result, CSimpleTransform * t, RwV3d * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 */

/* Placeable.cpp:194
   DWARF DIE: a36297
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TransformPoint(RwV3d *result,CSimpleTransform *t,RwV3d *v)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float c@[???]
                       Unresolved local var: float s@[???] */
  fVar2 = t->m_heading;
                    /* Begin: inline float Cos(float f) */
  fVar1 = cosf(fVar2);
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(fVar2);
  result->x = (t->m_translate).super_RwV3d.x + (fVar1 * v->x - fVar2 * v->y);
  result->y = (t->m_translate).super_RwV3d.y + fVar1 * v->y + v->x * fVar2;
  result->z = v->z + (t->m_translate).super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb7f8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5eb7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb808` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x5eb814` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 4 | `0x5eb818` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 5 | `0x5eb818` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x5eb818` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5eb818` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5eb81c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 9 | `0x5eb81c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5eb81c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5eb81c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5eb820` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x5eb824` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 14 | `0x5eb824` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 15 | `0x5eb828` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 16 | `0x5eb82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x5eb82c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5eb830` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 19 | `0x5eb830` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x5eb830` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5eb830` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5eb834` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x5eb834` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5eb834` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5eb834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5eb838` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 27 | `0x5eb83c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 28 | `0x5eb83c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x5eb840` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 30 | `0x5eb844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x5eb844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5eb848` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5eb848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5eb84c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5eb84c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5eb84c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5eb84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5eb850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 39 | `0x5eb854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x5eb854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5eb868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 38 | 101 | 63 |
| t | (register, 0x4008, 8) | ? | — | 297 | 308 | 11 |
| result | (register, 0x4000, 8) | ? | — | 301 | 310 | 9 |
| fVar2 | (register, 0x5000, 4) | ? | — | 46 | 106 | 60 |
| fVar2 | (register, 0x5100, 4) | ? | — | 27 | 46 | 19 |
| v | (register, 0x4010, 8) | ? | — | 298 | 307 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| t | CSimpleTransform * | 1 |
| result | RwV3d * | 1 |
| v | RwV3d * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb7e0 | — |
| stmt_0 | StmtNode | load | 0x5eb7f8 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb7f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5eb808 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5eb814 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5eb818 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5eb818 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5eb818 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eb818 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5eb81c | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb81c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eb81c | 10 |
| expr_21 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb81c | 11 |
| expr_23 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb820 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eb824 | 13 |
| expr_27 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eb824 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb828 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5eb82c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb82c | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5eb830 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5eb830 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb830 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5eb830 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5eb834 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5eb834 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb834 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5eb834 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eb838 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb83c | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eb83c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5eb840 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | store | 0x5eb844 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eb844 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5eb848 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eb848 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5eb84c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eb84c | 35 |
| expr_71 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eb84c | 36 |
| expr_73 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5eb84c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5eb850 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5eb854 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5eb854 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | return | 0x5eb868 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb7f8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5eb7f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5eb808 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x5eb814 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 4 | 0x5eb818 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 5 | 0x5eb818 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x5eb818 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5eb818 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5eb81c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 9 | 0x5eb81c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5eb81c | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5eb81c | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5eb820 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x5eb824 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x5eb824 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x5eb828 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x5eb82c | *((unique, 0x10000032, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x5020, 4) | exact |
| 17 | 0x5eb82c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5eb830 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 19 | 0x5eb830 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x5eb830 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5eb830 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5eb834 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x5eb834 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5eb834 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5eb834 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 26 | 0x5eb838 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x5eb83c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x5eb83c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x5eb840 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x5eb844 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 31 | 0x5eb844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5eb848 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5eb848 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5eb84c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5eb84c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5eb84c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5eb84c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5eb850 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5eb854 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 40 | 0x5eb854 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5eb868 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb7e0\n0x5eb868"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb7e0 | 0x5eb868 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb7e0\n0x5eb86b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb7e0 | 0x5eb86b | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | t | CSimpleTransform * |
| parameter | result | RwV3d * |
| parameter | v | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformPoint["TransformPoint"]
    TransformPoint_caller["TransformPoint"]
    TransformPoint_caller --> TransformPoint
    cosf_callee["cosf"]
    TransformPoint -->|"call"| cosf_callee
    sinf_callee["sinf"]
    TransformPoint -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransformPoint` | `—` | `0x323900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5eb808` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5eb814` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d30` | — | — | DATA | No | Yes |
| `0x32390c` | TransformPoint | — | COMPUTED_CALL | Yes | Yes |
| `0x878fa8` | — | — | INDIRECTION | No | Yes |
| `0x8d2148` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | TransformPoint | — | WRITE | Yes | Yes |
