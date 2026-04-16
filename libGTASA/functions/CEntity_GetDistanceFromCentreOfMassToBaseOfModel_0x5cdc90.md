# Function: `GetDistanceFromCentreOfMassToBaseOfModel`

> **Qualified Name:** `CEntity::GetDistanceFromCentreOfMassToBaseOfModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cdc90` |
| **Signature** | `float GetDistanceFromCentreOfMassToBaseOfModel(CEntity * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5cdc90` .. `0x5cdcdb` |

## Function Metadata

**Comment:**

Entity.cpp:1832
DWARF DIE: 9b679c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetDistanceFromCentreOfMassToBaseOfModel(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cdc90
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: float GetDistanceFromCentreOfMassToBaseOfModel(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CColModel * | CColModel
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* Entity.cpp:1832
   DWARF DIE: 9b679c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetDistanceFromCentreOfMassToBaseOfModel(CEntity * this) */

float __thiscall CEntity::GetDistanceFromCentreOfMassToBaseOfModel(CEntity *this)

{
  CColModel *pCVar1;
  
                    /* Unresolved local var: CColModel * ColMod@[???]
                       Unresolved local var: float LowestZ@[???]
                       Begin: inline CColModel * GetColModel(CEntity * this) */
  if ((((byte)this->m_info & 7) == 2) && (-1 < (long)(char)this[0xf].field_0x4f)) {
    pCVar1 = CVehicle::m_aSpecialColModel + (char)this[0xf].field_0x4f;
  }
  else {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar1 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
  }
  return -(pCVar1->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cdc90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5cdc90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cdc94` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000009c, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x5cdc94` | **CAST** | `(unique, 0x1000009c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x5cdc98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5 | `0x5cdc9c` | **CBRANCH** | `` | `(ram, 0x5cdcbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5cdca0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5cdca0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000009d, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5cdca0` | **PTRADD** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5cdca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000024, 8), (const, 0x4f, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5cdca0` | **CAST** | `(unique, 0x1000009d, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 11 | `0x5cdca4` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 12 | `0x5cdca4` | **CBRANCH** | `` | `(ram, 0x5cdcbc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5cdcb4` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cdcb4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000014, 8), (register, 0x4040, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5cdcb8` | **BRANCH** | `` | `(ram, 0x5cdcd0, 1)` | Unconditional jump to target address |
| 16 | `0x5cdcc0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x5cdcc0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x5cdcc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cdcc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x5cdcc8` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cdcc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5cdccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5cdccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cdcd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5cdcd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5cdcd0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5cdcd0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5cdcd0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5cdcd0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5cdcd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5cdcd4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 32 | `0x5cdcd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 85 | 103 | 18 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 85 | 99 | 14 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 59 | 85 | 26 |
| this | (register, 0x4000, 8) | ? | — | 96 | 100 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x5cdcd0 | PTRSUB@0x5cdcd0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cdc90 | — |
| block_1 | BlockNode | B1 | 0x5cdca0 | — |
| block_2 | BlockNode | B2 | 0x5cdcbc | — |
| block_3 | BlockNode | B3 | 0x5cdca8 | — |
| block_4 | BlockNode | B4 | 0x5cdcd0 | — |
| stmt_0 | StmtNode | load | 0x5cdc90 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cdc90 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cdc94 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000009c, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cdc94 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cdc98 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5cdc9c | 5 |
| expr_11 | ExprNode | None (ram, 0x5cdcbc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5cdca0 | 6 |
| expr_13 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cdca0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009d, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cdca0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cdca0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000024, 8), (const, 0x4f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cdca0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x4b100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cdca4 | 11 |
| expr_23 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5cdca4 | 12 |
| expr_25 | ExprNode | None (ram, 0x5cdcbc, 1), (unique, 0x30800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cdcb4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cdcb4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x10000014, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_30 | StmtNode | branch | 0x5cdcb8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5cdcd0, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5cdcc0 | 16 |
| expr_33 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cdcc0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cdcc0 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5cdcc8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cdcc8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cdcc8 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x5cdccc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cdccc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5cdcd0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cdcd0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cdcd0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cdcd0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cdcd0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cdcd0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cdcd0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cdcd4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | return | 0x5cdcd8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cdc90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5cdc90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x5cdc94 | (unique, 0x24300, 1) = int_and((unique, 0x1000009c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000009c, 1), (const, 0x7, 1) | inferred |
| 3 | 0x5cdc94 | (unique, 0x1000009c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000009c, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5cdc98 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 5 | 0x5cdc9c | if ((register, 0x108, 1)) goto (ram, 0x5cdcbc, 1) |  | (ram, 0x5cdcbc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5cdca0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5cdca0 | (register, 0x4040, 8) = int_sext((unique, 0x1000009d, 1)) | (register, 0x4040, 8) | (unique, 0x1000009d, 1) | inferred |
| 8 | 0x5cdca0 | (unique, 0x10000024, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 9 | 0x5cdca0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x4f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000024, 8), (const, 0x4f, 8) | inferred |
| 10 | 0x5cdca0 | (unique, 0x1000009d, 1) = cast((unique, 0x4b100, 1)) | (unique, 0x1000009d, 1) | (unique, 0x4b100, 1) | inferred |
| 11 | 0x5cdca4 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x5cdca4 | if ((unique, 0x30800, 1)) goto (ram, 0x5cdcbc, 1) |  | (ram, 0x5cdcbc, 1), (unique, 0x30800, 1) | inferred |
| 13 | 0x5cdcb4 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 14 | 0x5cdcb4 | (register, 0x4040, 8) = ptradd((unique, 0x10000014, 8), (register, 0x4040, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (unique, 0x10000014, 8), (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 15 | 0x5cdcb8 | branch((ram, 0x5cdcd0, 1)) |  | (ram, 0x5cdcd0, 1) | inferred |
| 16 | 0x5cdcc0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x5cdcc0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 18 | 0x5cdcc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 19 | 0x5cdcc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x5cdcc8 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 21 | 0x5cdcc8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5cdccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5cdccc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x5cdcd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5cdcd0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x5cdcd0 | (unique, 0x10000054, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cdcd0 | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5cdcd0 | (unique, 0x10000074, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5cdcd0 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5cdcd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5cdcd4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x5cdcd8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdc90\n0x5cdc9c"]
    BB1["Block 1\n0x5cdca0\n0x5cdca4"]
    BB2["Block 2\n0x5cdcbc\n0x5cdccc"]
    BB3["Block 3\n0x5cdca8\n0x5cdcb8"]
    BB4["Block 4\n0x5cdcd0\n0x5cdcd8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cdc90 | 0x5cdc9c | 0 | 2 |
| 1 | 0x5cdca0 | 0x5cdca4 | 1 | 2 |
| 2 | 0x5cdcbc | 0x5cdccc | 2 | 1 |
| 3 | 0x5cdca8 | 0x5cdcb8 | 1 | 1 |
| 4 | 0x5cdcd0 | 0x5cdcd8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdc90\n0x5cdc9f"]
    BB1["Block 1\n0x5cdca0\n0x5cdca7"]
    BB2["Block 2\n0x5cdca8\n0x5cdcbb"]
    BB3["Block 3\n0x5cdcbc\n0x5cdccf"]
    BB4["Block 4\n0x5cdcd0\n0x5cdcdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cdc90 | 0x5cdc9f | 4 |
| 1 | 0x5cdca0 | 0x5cdca7 | 2 |
| 2 | 0x5cdca8 | 0x5cdcbb | 5 |
| 3 | 0x5cdcbc | 0x5cdccf | 5 |
| 4 | 0x5cdcd0 | 0x5cdcdb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDistanceFromCentreOfMassToBaseOfModel["GetDistanceFromCentreOfMassToBaseOfModel"]
    GetDistanceFromCentreOfMassToBaseOfModel_caller["GetDistanceFromCentreOfMassToBaseOfModel"]
    GetDistanceFromCentreOfMassToBaseOfModel_caller --> GetDistanceFromCentreOfMassToBaseOfModel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDistanceFromCentreOfMassToBaseOfModel` | `CEntity` | `0x325e20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943fc0` | — | — | DATA | No | Yes |
| `0x325e2c` | CEntity::GetDistanceFromCentreOfMassToBaseOfModel | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878380` | — | — | INDIRECTION | No | Yes |
| `0x8cef08` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
