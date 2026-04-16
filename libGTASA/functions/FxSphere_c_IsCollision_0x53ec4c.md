# Function: `IsCollision`

> **Qualified Name:** `FxSphere_c::IsCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ec4c` |
| **Signature** | `bool8 IsCollision(FxSphere_c * this, FxSphere_c * sphere)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxSphere_c` |
| **Class** | `FxSphere_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x53ec4c` .. `0x53ec8f` |

## Function Metadata

**Comment:**

fxSystem.cpp:109
DWARF DIE: 78bfda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsCollision(FxSphere_c * this, FxSphere_c * sphere)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ec4c
 * Qualified namespace: FxSphere_c
 * Class / struct (namespace): FxSphere_c
 * Signature: bool8 IsCollision(FxSphere_c * this, FxSphere_c * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxSphere_c * | FxSphere_c
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* fxSystem.cpp:109
   DWARF DIE: 78bfda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsCollision(FxSphere_c * this, FxSphere_c * sphere) */

bool8 __thiscall FxSphere_c::IsCollision(FxSphere_c *this,FxSphere_c *sphere)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* Unresolved local var: RwV3d vec@[???]
                       Unresolved local var: float rad@[???]
                       Unresolved local var: float sqDist@[???] */
  uVar2 = (sphere->m_center).y;
  uVar4 = (sphere->m_center).z;
  uVar5 = (this->m_center).y;
  uVar6 = (this->m_center).z;
  fVar1 = (sphere->m_center).x - (this->m_center).x;
  fVar3 = this->m_radius + sphere->m_radius;
  return ((float)uVar2 - (float)uVar5) * ((float)uVar2 - (float)uVar5) + fVar1 * fVar1 +
         ((float)uVar4 - (float)uVar6) * ((float)uVar4 - (float)uVar6) < fVar3 * fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ec4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 1 | `0x53ec4c` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ec4c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000006, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ec50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 4 | `0x53ec50` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53ec50` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53ec54` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53ec54` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000066, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53ec54` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53ec54` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53ec54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 11 | `0x53ec54` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 12 | `0x53ec58` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53ec58` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53ec58` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53ec58` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53ec58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 17 | `0x53ec58` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 18 | `0x53ec5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x53ec5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53ec60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x53ec60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53ec64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 23 | `0x53ec68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000aa, 4)` | Floating-point subtraction |
| 24 | `0x53ec68` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b2, 4)` | Floating-point subtraction |
| 25 | `0x53ec68` | **CAST** | `(unique, 0x100000a6, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 26 | `0x53ec68` | **CAST** | `(unique, 0x100000aa, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 27 | `0x53ec68` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 28 | `0x53ec68` | **CAST** | `(unique, 0x100000b2, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 29 | `0x53ec6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x53ec6c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 31 | `0x53ec70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 32 | `0x53ec74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 33 | `0x53ec74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x53ec7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 35 | `0x53ec80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x53ec84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 37 | `0x53ec8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x53ec8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 113 | 133 | 20 |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 54 | 20 |
| uVar2 | (register, 0x5040, 4) | ? | — | 129 | 138 | 9 |
| fVar3 | (register, 0x5040, 4) | ? | — | 49 | 66 | 17 |
| uVar4 | (register, 0x5044, 4) | ? | — | 130 | 140 | 10 |
| uVar5 | (register, 0x5060, 4) | ? | — | 136 | 139 | 3 |
| uVar6 | (register, 0x5064, 4) | ? | — | 137 | 141 | 4 |
| sphere | (register, 0x4008, 8) | ? | — | 112 | 126 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSphere_c * | 1 |
| sphere | FxSphere_c * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ec4c | — |
| stmt_0 | StmtNode | load | 0x53ec4c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ec4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000006, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ec4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000006, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x53ec50 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ec50 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ec50 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ec54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ec54 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000066, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53ec54 | 8 |
| expr_17 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ec54 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x53ec54 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_22 | StmtNode | load | 0x53ec54 | 11 |
| expr_23 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ec58 | 12 |
| expr_25 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ec58 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53ec58 | 14 |
| expr_29 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53ec58 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x53ec58 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_34 | StmtNode | load | 0x53ec58 | 17 |
| expr_35 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_36 | StmtNode | load | 0x53ec5c | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53ec5c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x53ec60 | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53ec60 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53ec64 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53ec68 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53ec68 | 24 |
| expr_49 | ExprNode | (register, 0x5024, 4) (unique, 0x100000ae, 4), (unique, 0x100000b2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53ec68 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a6, 4) (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53ec68 | 26 |
| expr_53 | ExprNode | (unique, 0x100000aa, 4) (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53ec68 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ae, 4) (register, 0x5044, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53ec68 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b2, 4) (register, 0x5064, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53ec6c | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53ec6c | 30 |
| expr_61 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53ec70 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53ec74 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53ec74 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53ec7c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53ec80 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53ec84 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | return | 0x53ec8c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x53ec8c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ec4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 1 | 0x53ec4c | (unique, 0x10000006, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000006, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53ec4c | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000006, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000006, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53ec50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 4 | 0x53ec50 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53ec50 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53ec54 | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x53ec54 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x4, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000066, 8), (const, 0x4, 8) | inferred |
| 8 | 0x53ec54 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53ec54 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53ec54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 11 | 0x53ec54 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 12 | 0x53ec58 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53ec58 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 14 | 0x53ec58 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x53ec58 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 16 | 0x53ec58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 17 | 0x53ec58 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 18 | 0x53ec5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x53ec5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x53ec60 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x53ec60 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 22 | 0x53ec64 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x53ec68 | (register, 0x5020, 4) = float_sub((unique, 0x100000a6, 4), (unique, 0x100000aa, 4)) | (register, 0x5020, 4) | (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | inferred |
| 24 | 0x53ec68 | (register, 0x5024, 4) = float_sub((unique, 0x100000ae, 4), (unique, 0x100000b2, 4)) | (register, 0x5024, 4) | (unique, 0x100000ae, 4), (unique, 0x100000b2, 4) | inferred |
| 25 | 0x53ec68 | (unique, 0x100000a6, 4) = cast((register, 0x5040, 4)) | (unique, 0x100000a6, 4) | (register, 0x5040, 4) | inferred |
| 26 | 0x53ec68 | (unique, 0x100000aa, 4) = cast((register, 0x5060, 4)) | (unique, 0x100000aa, 4) | (register, 0x5060, 4) | inferred |
| 27 | 0x53ec68 | (unique, 0x100000ae, 4) = cast((register, 0x5044, 4)) | (unique, 0x100000ae, 4) | (register, 0x5044, 4) | inferred |
| 28 | 0x53ec68 | (unique, 0x100000b2, 4) = cast((register, 0x5064, 4)) | (unique, 0x100000b2, 4) | (register, 0x5064, 4) | inferred |
| 29 | 0x53ec6c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x53ec6c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 31 | 0x53ec70 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 32 | 0x53ec74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x53ec74 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x53ec7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 35 | 0x53ec80 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x53ec84 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x53ec8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x53ec8c | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec4c\n0x53ec8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ec4c | 0x53ec8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec4c\n0x53ec8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ec4c | 0x53ec8f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSphere_c * |
| parameter | sphere | FxSphere_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873db0` | — | — | INDIRECTION | No | Yes |
| `0x8bdcf8` | — | — | DATA | No | Yes |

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

