# Function: `GetDistToPlane`

> **Qualified Name:** `FxSphere_c::GetDistToPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ec90` |
| **Signature** | `float GetDistToPlane(FxSphere_c * this, FxPlane_c * plane)` |
| **Return Type** | `float` |
| **Namespace** | `FxSphere_c` |
| **Class** | `FxSphere_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x53ec90` .. `0x53ecbb` |

## Function Metadata

**Comment:**

fxSystem.cpp:124
DWARF DIE: 78c01d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetDistToPlane(FxSphere_c * this, FxPlane_c * plane)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ec90
 * Qualified namespace: FxSphere_c
 * Class / struct (namespace): FxSphere_c
 * Signature: float GetDistToPlane(FxSphere_c * this, FxPlane_c * plane)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxPlane_c * | FxPlane_c
 * TYPE: undefined4 | undefined4
 * TYPE: FxSphere_c * | FxSphere_c
 */

/* fxSystem.cpp:124
   DWARF DIE: 78c01d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetDistToPlane(FxSphere_c * this, FxPlane_c * plane) */

float __thiscall FxSphere_c::GetDistToPlane(FxSphere_c *this,FxPlane_c *plane)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = (plane->m_normal).y;
  uVar2 = (plane->m_normal).z;
  uVar3 = (this->m_center).y;
  uVar4 = (this->m_center).z;
  return ((float)uVar1 * (float)uVar3 + (this->m_center).x * (plane->m_normal).x +
         (float)uVar2 * (float)uVar4) - plane->m_dist;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ec90` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53ec90` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ec90` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ec90` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ec90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 5 | `0x53ec90` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 6 | `0x53ec94` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53ec94` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53ec94` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53ec94` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53ec94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 11 | `0x53ec94` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 12 | `0x53ec98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 13 | `0x53ec98` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53ec98` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53ec9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 16 | `0x53ec9c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53ec9c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53eca0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x53eca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53eca4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| 21 | `0x53eca4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| 22 | `0x53eca4` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 23 | `0x53eca4` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 24 | `0x53eca4` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 25 | `0x53eca4` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 26 | `0x53eca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x53eca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x53ecb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 29 | `0x53ecb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 30 | `0x53ecb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plane | (register, 0x4008, 8) | ? | — | 73 | 82 | 9 |
| uVar4 | (register, 0x5044, 4) | ? | — | 93 | 97 | 4 |
| uVar3 | (register, 0x5040, 4) | ? | — | 92 | 95 | 3 |
| uVar2 | (register, 0x5024, 4) | ? | — | 86 | 96 | 10 |
| uVar1 | (register, 0x5020, 4) | ? | — | 85 | 94 | 9 |
| this | (register, 0x4000, 8) | ? | — | 74 | 89 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| plane | FxPlane_c * | 1 |
| this | FxSphere_c * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ec90 | — |
| stmt_0 | StmtNode | assignment | 0x53ec90 | 0 |
| expr_1 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ec90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ec90 | 2 |
| expr_5 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ec90 | 3 |
| expr_7 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x53ec90 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_10 | StmtNode | load | 0x53ec90 | 5 |
| expr_11 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ec94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ec94 | 7 |
| expr_15 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53ec94 | 8 |
| expr_17 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ec94 | 9 |
| expr_19 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x53ec94 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_22 | StmtNode | load | 0x53ec94 | 11 |
| expr_23 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_24 | StmtNode | load | 0x53ec98 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ec98 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53ec98 | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x53ec9c | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53ec9c | 16 |
| expr_33 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53ec9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x53eca0 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53eca0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53eca4 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53eca4 | 21 |
| expr_43 | ExprNode | (register, 0x5024, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x53eca4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53eca4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009c, 4) (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53eca4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a0, 4) (register, 0x5024, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53eca4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a4, 4) (register, 0x5044, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53eca8 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53eca8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53ecb0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53ecb4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | return | 0x53ecb8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ec90 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x53ec90 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 2 | 0x53ec90 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53ec90 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 4 | 0x53ec90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 5 | 0x53ec90 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 6 | 0x53ec94 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x53ec94 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 8 | 0x53ec94 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53ec94 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53ec94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 11 | 0x53ec94 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 12 | 0x53ec98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 13 | 0x53ec98 | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x53ec98 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 15 | 0x53ec9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 16 | 0x53ec9c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x53ec9c | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 18 | 0x53eca0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x53eca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 20 | 0x53eca4 | (register, 0x5020, 4) = float_mult((unique, 0x10000098, 4), (unique, 0x1000009c, 4)) | (register, 0x5020, 4) | (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | inferred |
| 21 | 0x53eca4 | (register, 0x5024, 4) = float_mult((unique, 0x100000a0, 4), (unique, 0x100000a4, 4)) | (register, 0x5024, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | inferred |
| 22 | 0x53eca4 | (unique, 0x10000098, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000098, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x53eca4 | (unique, 0x1000009c, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000009c, 4) | (register, 0x5040, 4) | inferred |
| 24 | 0x53eca4 | (unique, 0x100000a0, 4) = cast((register, 0x5024, 4)) | (unique, 0x100000a0, 4) | (register, 0x5024, 4) | inferred |
| 25 | 0x53eca4 | (unique, 0x100000a4, 4) = cast((register, 0x5044, 4)) | (unique, 0x100000a4, 4) | (register, 0x5044, 4) | inferred |
| 26 | 0x53eca8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x53eca8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x53ecb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 29 | 0x53ecb4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x53ecb8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec90\n0x53ecb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ec90 | 0x53ecb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec90\n0x53ecbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ec90 | 0x53ecbb | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | plane | FxPlane_c * |
| parameter | this | FxSphere_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873db8` | — | — | INDIRECTION | No | Yes |
| `0x8bdd10` | — | — | DATA | No | Yes |

## Class Context: `FxSphere_c`

```mermaid
classDiagram
    class FxSphere_c {
        RwV3d m_center
        float m_radius
        int32 m_lastPlaneRejected
        FxSphere_c()
        FxSphere_c()
        operator_new()
        operator_delete()
        IsCollision()
    }
    note "No inheritance relations found"
```

