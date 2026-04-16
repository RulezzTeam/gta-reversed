# Function: `ModifyMatrixForCrane`

> **Qualified Name:** `CEntity::ModifyMatrixForCrane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ccb44` |
| **Signature** | `void ModifyMatrixForCrane(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x5ccb44` .. `0x5ccbef` |

## Function Metadata

**Comment:**

Entity.cpp:1920
DWARF DIE: 9b3ac5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ModifyMatrixForCrane(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ccb44
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void ModifyMatrixForCrane(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:1920
   DWARF DIE: 9b3ac5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ModifyMatrixForCrane(CEntity * this) */

void __thiscall CEntity::ModifyMatrixForCrane(CEntity *this)

{
  CMatrix CStack_70;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  if ((!CTimer::m_CodePause && !CTimer::m_UserPause) && (this->m_pRwObject != (RwObject *)0x0)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CMatrix CraneMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    CMatrix::CMatrix(&CStack_70,(RwMatrix *)((long)this->m_pRwObject->parent + 0x20),false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CMatrix::SetRotateZOnly
              (&CStack_70,(float)(CTimer::m_snTimeInMilliseconds & 0x3ff) * 0.0061328127);
    CMatrix::UpdateRW(&CStack_70);
                    /* Begin: inline void UpdateRwFrame(CEntity * this) */
    if (this->m_pRwObject != (RwObject *)0x0) {
      RwFrameUpdateObjects(this->m_pRwObject->parent);
    }
    CMatrix::~CMatrix(&CStack_70);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ccb44` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5ccb44` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ccb44` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ccb44` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ccb78` | **CBRANCH** | `` | `(ram, 0x5ccbe0, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ccb78` | **BOOL_NEGATE** | `(unique, 0x10000036, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 6 | `0x5ccb78` | **BOOL_NEGATE** | `(unique, 0x10000037, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 7 | `0x5ccb78` | **BOOL_AND** | `(unique, 0x10000038, 1)` | `(unique, 0x10000036, 1), (unique, 0x10000037, 1)` | Boolean AND |
| 8 | `0x5ccb7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5ccb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ccb80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x5ccb80` | **CBRANCH** | `` | `(ram, 0x5ccbe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5ccb84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5ccb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ccb90` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x20, 8)` | Integer addition |
| 15 | `0x5ccb90` | **CAST** | `(unique, 0x1000007d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x5ccb90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 17 | `0x5ccb94` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 18 | `0x5ccb94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5ccb94` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5ccb94` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5ccbb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 22 | `0x5ccbb4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5ccbb4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 24 | `0x5ccbb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3bc8f5c3, 4)` | Floating-point multiplication |
| 25 | `0x5ccbbc` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 26 | `0x5ccbbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ccbbc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ccbbc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5ccbc4` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x8, 8)` | Direct function call |
| 30 | `0x5ccbc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ccbc4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ccbc4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ccbc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5ccbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ccbcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x5ccbcc` | **CBRANCH** | `` | `(ram, 0x5ccbd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5ccbd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x5ccbd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ccbd4` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x5ccbd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5ccbd4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ccbd4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5ccbd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5ccbd8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5ccbd8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5ccbdc` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 47 | `0x5ccbdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5ccbdc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5ccbdc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5ccbe0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5ccbe0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5ccbe0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5ccbec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x5ccbec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 55 | `0x5ccbec` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 56 | `0x5ccbec` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 348 | 350 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ccb44 | — |
| block_1 | BlockNode | B1 | 0x5ccb7c | — |
| block_2 | BlockNode | B2 | 0x5ccb84 | — |
| block_3 | BlockNode | B3 | 0x5ccbd0 | — |
| block_4 | BlockNode | B4 | 0x5ccbd8 | — |
| block_5 | BlockNode | B5 | 0x5ccbe0 | — |
| stmt_0 | StmtNode | assignment | 0x5ccb44 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ccb44 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ccb44 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ccb44 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5ccb78 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ccbe0, 1), (unique, 0x10000038, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ccb78 | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ccb78 | 6 |
| expr_13 | ExprNode | (unique, 0x10000037, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ccb78 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 1) (unique, 0x10000036, 1), (unique, 0x10000037, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5ccb7c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ccb7c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ccb80 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5ccb80 | 11 |
| expr_23 | ExprNode | None (ram, 0x5ccbe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5ccb84 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ccb84 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ccb90 | 14 |
| expr_29 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ccb90 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ccb90 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000085, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5ccb94 | 17 |
| expr_35 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x5ccb94 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ccb94 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ccb94 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ccbb0 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0x3ff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ccbb4 | 22 |
| expr_45 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ccbb4 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ccbb8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3bc8f5c3, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5ccbbc | 25 |
| expr_51 | ExprNode | None (ram, 0x328890, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ccbbc | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ccbbc | 27 |
| expr_55 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ccbbc | 28 |
| expr_57 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | call | 0x5ccbc4 | 29 |
| expr_59 | ExprNode | None (ram, 0x326b30, 8), (register, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ccbc4 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ccbc4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ccbc4 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | load | 0x5ccbc8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ccbc8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ccbcc | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5ccbcc | 36 |
| expr_73 | ExprNode | None (ram, 0x5ccbd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x5ccbd0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ccbd0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x5ccbd4 | 39 |
| expr_79 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ccbd4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ccbd4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ccbd4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ccbd8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ccbd8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ccbd8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_92 | StmtNode | call | 0x5ccbdc | 46 |
| expr_93 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ccbdc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ccbdc | 48 |
| expr_97 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ccbdc | 49 |
| expr_99 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x5f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ccbe0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ccbe0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ccbe0 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_106 | StmtNode | return | 0x5ccbec | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ccbec | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ccbec | 55 |
| expr_111 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ccbec | 56 |
| expr_113 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ccb44 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5ccb44 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x5ccb44 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x5ccb44 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x5ccb78 | if ((unique, 0x10000038, 1)) goto (ram, 0x5ccbe0, 1) |  | (ram, 0x5ccbe0, 1), (unique, 0x10000038, 1) | inferred |
| 5 | 0x5ccb78 | (unique, 0x10000036, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x10000036, 1) | (ram, 0xcdc595, 1) | inferred |
| 6 | 0x5ccb78 | (unique, 0x10000037, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x10000037, 1) | (ram, 0xcdc594, 1) | inferred |
| 7 | 0x5ccb78 | (unique, 0x10000038, 1) = bool_and((unique, 0x10000036, 1), (unique, 0x10000037, 1)) | (unique, 0x10000038, 1) | (unique, 0x10000036, 1), (unique, 0x10000037, 1) | inferred |
| 8 | 0x5ccb7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5ccb7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x5ccb80 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5ccb80 | if ((unique, 0x31600, 1)) goto (ram, 0x5ccbe0, 1) |  | (ram, 0x5ccbe0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5ccb84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5ccb84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5ccb90 | (unique, 0x10000085, 8) = (unique, 0x1000007d, 8) + (const, 0x20, 8) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x20, 8) | exact |
| 15 | 0x5ccb90 | (unique, 0x1000007d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007d, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x5ccb90 | (unique, 0x23700, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x23700, 8) | (unique, 0x10000085, 8) | inferred |
| 17 | 0x5ccb94 | (ram, 0x320c40, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 18 | 0x5ccb94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 19 | 0x5ccb94 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x34, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x34, 4) | inferred |
| 20 | 0x5ccb94 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x34, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x34, 4) | inferred |
| 21 | 0x5ccbb0 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0x3ff, 4) | inferred |
| 22 | 0x5ccbb4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 23 | 0x5ccbb4 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 24 | 0x5ccbb8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3bc8f5c3, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3bc8f5c3, 4) | inferred |
| 25 | 0x5ccbbc | (ram, 0x328890, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x5ccbbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 27 | 0x5ccbbc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x51, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x51, 4) | inferred |
| 28 | 0x5ccbbc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x51, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x51, 4) | inferred |
| 29 | 0x5ccbc4 | (ram, 0x326b30, 8)((register, 0x8, 8)) |  | (ram, 0x326b30, 8), (register, 0x8, 8) | inferred |
| 30 | 0x5ccbc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 31 | 0x5ccbc4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x54, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x54, 4) | inferred |
| 32 | 0x5ccbc4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x54, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x54, 4) | inferred |
| 33 | 0x5ccbc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5ccbc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x5ccbcc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5ccbcc | if ((unique, 0x31600, 1)) goto (ram, 0x5ccbd8, 1) |  | (ram, 0x5ccbd8, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5ccbd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x5ccbd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5ccbd4 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x5ccbd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 41 | 0x5ccbd4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5c, 4) | inferred |
| 42 | 0x5ccbd4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x5c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x5c, 4) | inferred |
| 43 | 0x5ccbd8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 44 | 0x5ccbd8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 45 | 0x5ccbd8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 46 | 0x5ccbdc | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 47 | 0x5ccbdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 48 | 0x5ccbdc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5f, 4) | inferred |
| 49 | 0x5ccbdc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x5f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x5f, 4) | inferred |
| 50 | 0x5ccbe0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 51 | 0x5ccbe0 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 52 | 0x5ccbe0 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 53 | 0x5ccbec | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x5ccbec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 55 | 0x5ccbec | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 56 | 0x5ccbec | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5ccb44\n0x5ccb78"]
    BB1["Block 1\n0x5ccb7c\n0x5ccb80"]
    BB2["Block 2\n0x5ccb84\n0x5ccbcc"]
    BB3["Block 3\n0x5ccbd0\n0x5ccbd4"]
    BB4["Block 4\n0x5ccbd8\n0x5ccbdc"]
    BB5["Block 5\n0x5ccbe0\n0x5ccbec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ccb44 | 0x5ccb78 | 0 | 2 |
| 1 | 0x5ccb7c | 0x5ccb80 | 1 | 2 |
| 2 | 0x5ccb84 | 0x5ccbcc | 1 | 2 |
| 3 | 0x5ccbd0 | 0x5ccbd4 | 1 | 1 |
| 4 | 0x5ccbd8 | 0x5ccbdc | 2 | 1 |
| 5 | 0x5ccbe0 | 0x5ccbec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5ccb44\n0x5ccb7b"]
    BB1["Block 1\n0x5ccb7c\n0x5ccb83"]
    BB2["Block 2\n0x5ccb84\n0x5ccbcf"]
    BB3["Block 3\n0x5ccbd0\n0x5ccbd7"]
    BB4["Block 4\n0x5ccbd8\n0x5ccbdf"]
    BB5["Block 5\n0x5ccbe0\n0x5ccbef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ccb44 | 0x5ccb7b | 14 |
| 1 | 0x5ccb7c | 0x5ccb83 | 2 |
| 2 | 0x5ccb84 | 0x5ccbcf | 19 |
| 3 | 0x5ccbd0 | 0x5ccbd7 | 2 |
| 4 | 0x5ccbd8 | 0x5ccbdf | 2 |
| 5 | 0x5ccbe0 | 0x5ccbef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ModifyMatrixForCrane["ModifyMatrixForCrane"]
    PreRender_caller["PreRender"]
    PreRender_caller --> ModifyMatrixForCrane
    CMatrix_callee["CMatrix"]
    ModifyMatrixForCrane -->|"call"| CMatrix_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    ModifyMatrixForCrane -->|"call"| SetRotateZOnly_callee
    UpdateRW_callee["UpdateRW"]
    ModifyMatrixForCrane -->|"call"| UpdateRW_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    ModifyMatrixForCrane -->|"call"| RwFrameUpdateObjects_callee
    _CMatrix_callee["~CMatrix"]
    ModifyMatrixForCrane -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x5ccb94` | No | Yes | CMatrix |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x5ccbbc` | No | Yes | SetRotateZOnly |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x5ccbc4` | No | Yes | UpdateRW |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5ccbd4` | No | Yes | RwFrameUpdateObjects |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ccbdc` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878318` | — | — | INDIRECTION | No | Yes |
| `0x8ced18` | — | — | DATA | No | Yes |
| `0x5cbf74` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
