# Function: `GetTileCentre`

> **Qualified Name:** `Interior_c::GetTileCentre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62cd4c` |
| **Signature** | `void GetTileCentre(Interior_c * this, float x, float y, RwV3d * centre)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x62cd4c` .. `0x62cdaf` |

## Function Metadata

**Comment:**

Interior.cpp:1810
DWARF DIE: b37d73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetTileCentre(Interior_c * this, float x, float y, RwV3d * centre)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62cd4c
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void GetTileCentre(Interior_c * this, float x, float y, RwV3d * centre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: Interior_c * | Interior_c
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1810
   DWARF DIE: b37d73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetTileCentre(Interior_c * this, float x, float y, RwV3d * centre)
    */

void __thiscall Interior_c::GetTileCentre(Interior_c *this,float x,float y,RwV3d *centre)

{
  centre->x = x + (float)(int)-(uint)this->m_box->m_width * 0.5 + 0.5;
  centre->y = y + (float)(int)-(uint)this->m_box->m_depth * 0.5 + 0.5;
  centre->z = (float)(int)-(uint)this->m_box->m_height * 0.5;
  RwV3dTransformPoints(centre,centre,1,&this->m_mat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62cd4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62cd4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62cd54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62cd5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x62cd5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62cd60` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 6 | `0x62cd60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x62cd64` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000059, 4)` | P-code operation |
| 8 | `0x62cd64` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 9 | `0x62cd68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 10 | `0x62cd68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 11 | `0x62cd6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 12 | `0x62cd70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x62cd70` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62cd74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x62cd74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x62cd78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x62cd78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62cd7c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 19 | `0x62cd7c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x62cd80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000005d, 4)` | P-code operation |
| 21 | `0x62cd80` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 22 | `0x62cd84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 23 | `0x62cd84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x62cd88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 25 | `0x62cd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x62cd8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62cd90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x62cd90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x62cd98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x62cd98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62cd9c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 32 | `0x62cd9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x62cda0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000061, 4)` | P-code operation |
| 34 | `0x62cda0` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 35 | `0x62cda4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 36 | `0x62cda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x62cda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x62cdac` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 39 | `0x62cdac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 113 | 120 | 7 |
| x | (register, 0x5000, 4) | ? | — | 26 | 26 | 0 |
| centre | (register, 0x4008, 8) | ? | — | 75 | 122 | 47 |
| y | (register, 0x5020, 4) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| x | float | 1 |
| centre | RwV3d * | 1 |
| y | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62cd4c | — |
| stmt_0 | StmtNode | load | 0x62cd4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62cd4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62cd54 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x62cd5c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62cd5c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62cd60 | 5 |
| expr_11 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62cd60 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x62cd64 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (unique, 0x10000059, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62cd64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 4) (unique, 0x56900, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x62cd68 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62cd68 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62cd6c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x62cd70 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62cd70 | 13 |
| expr_27 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x62cd74 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62cd74 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | load | 0x62cd78 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62cd78 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62cd7c | 18 |
| expr_37 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62cd7c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x62cd80 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x1000005d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62cd80 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x56900, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62cd84 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62cd84 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x62cd88 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x62cd8c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62cd8c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x62cd90 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62cd90 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | load | 0x62cd98 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62cd98 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62cd9c | 31 |
| expr_63 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62cd9c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x62cda0 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (unique, 0x10000061, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62cda0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000061, 4) (unique, 0x56900, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62cda4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_72 | StmtNode | store | 0x62cda8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62cda8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x62cdac | 38 |
| expr_77 | ExprNode | None (ram, 0x331990, 8), (register, 0x4008, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_78 | StmtNode | return | 0x62cdac | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62cd4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62cd4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x62cd54 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x62cd5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x62cd5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 5 | 0x62cd60 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 6 | 0x62cd60 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x62cd64 | (register, 0x5060, 4) = int2float((unique, 0x10000059, 4)) | (register, 0x5060, 4) | (unique, 0x10000059, 4) | inferred |
| 8 | 0x62cd64 | (unique, 0x10000059, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000059, 4) | (unique, 0x56900, 4) | inferred |
| 9 | 0x62cd68 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 10 | 0x62cd68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 11 | 0x62cd6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 12 | 0x62cd70 | *((unique, 0x10000021, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5000, 4) | exact |
| 13 | 0x62cd70 | (unique, 0x10000021, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x62cd74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x62cd74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x62cd78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x62cd78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 18 | 0x62cd7c | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 19 | 0x62cd7c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x62cd80 | (register, 0x5000, 4) = int2float((unique, 0x1000005d, 4)) | (register, 0x5000, 4) | (unique, 0x1000005d, 4) | inferred |
| 21 | 0x62cd80 | (unique, 0x1000005d, 4) = cast((unique, 0x56900, 4)) | (unique, 0x1000005d, 4) | (unique, 0x56900, 4) | inferred |
| 22 | 0x62cd84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 23 | 0x62cd84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x62cd88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 25 | 0x62cd8c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 26 | 0x62cd8c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 27 | 0x62cd90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x62cd90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x62cd98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x62cd98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x62cd9c | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x62cd9c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x62cda0 | (register, 0x5000, 4) = int2float((unique, 0x10000061, 4)) | (register, 0x5000, 4) | (unique, 0x10000061, 4) | inferred |
| 34 | 0x62cda0 | (unique, 0x10000061, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000061, 4) | (unique, 0x56900, 4) | inferred |
| 35 | 0x62cda4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 36 | 0x62cda8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 37 | 0x62cda8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 38 | 0x62cdac | (ram, 0x331990, 8)((register, 0x4008, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 39 | 0x62cdac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62cd4c\n0x62cdac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62cd4c | 0x62cdac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62cd4c\n0x62cdaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62cd4c | 0x62cdaf | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | x | float |
| parameter | centre | RwV3d * |
| parameter | y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetTileCentre["GetTileCentre"]
    GetTileCentre_caller["GetTileCentre"]
    GetTileCentre_caller --> GetTileCentre
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    GetTileCentre -->|"call"| RwV3dTransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTileCentre` | `Interior_c` | `0x32ff70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62cdac` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949068` | — | — | DATA | No | Yes |
| `0x32ff7c` | Interior_c::GetTileCentre | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a650` | — | — | INDIRECTION | No | Yes |
| `0x8d81c8` | — | — | DATA | No | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

