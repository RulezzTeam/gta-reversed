# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleOnEscalator::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef894` |
| **Signature** | `bool ProcessPed(CTaskSimpleOnEscalator * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleOnEscalator` |
| **Class** | `CTaskSimpleOnEscalator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6ef894` .. `0x6ef90b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:147
DWARF DIE: ed11dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleOnEscalator * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef894
 * Qualified namespace: CTaskSimpleOnEscalator
 * Class / struct (namespace): CTaskSimpleOnEscalator
 * Signature: bool ProcessPed(CTaskSimpleOnEscalator * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x6ef6ec | CTaskSimpleStandStill
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleOnEscalator * | CTaskSimpleOnEscalator
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:147
   DWARF DIE: ed11dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleOnEscalator * this, CPed * pPed) */

bool __thiscall CTaskSimpleOnEscalator::ProcessPed(CTaskSimpleOnEscalator *this,CPed *pPed)

{
  bool bVar1;
  CEntity *pCVar2;
  float fVar3;
  
  CTaskSimpleStandStill::ProcessPed(&this->super_CTaskSimpleStandStill,pPed);
  pCVar2 = pPed->m_pEntityStandingOn;
  if ((pCVar2 == (CEntity *)0x0) ||
     (((int)pCVar2->m_nModelIndex != (uint)MI_ESCALATORSTEP &&
      ((int)pCVar2->m_nModelIndex != (uint)MI_ESCALATORSTEP8)))) {
    bVar1 = true;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPhysical * pPhysical@[???]
                       Unresolved local var: float fDesiredHeading@[???] */
    fVar3 = CGeneral::GetRadianAngleBetweenPoints
                      (pCVar2[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x,
                       pCVar2[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,0.0,0.0);
    fVar3 = CGeneral::LimitRadianAngle(fVar3);
    bVar1 = false;
                    /* Begin: inline void SetDesiredHeading(CPed * this, float fDesiredHeading) */
    pPed->m_fDesiredHeading = fVar3;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef8a4` | **CALL** | `` | `(ram, 0x6ef6ec, 8), (unique, 0x100000c4, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6ef8a4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6ef8a4` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6ef8a4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ef8a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6ef8a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ef8ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6ef8ac` | **CBRANCH** | `` | `(ram, 0x6ef8fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ef8b4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x6ef8b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ef8c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 11 | `0x6ef8c0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6ef8c0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986290, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x6ef8c4` | **CBRANCH** | `` | `(ram, 0x6ef8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ef8d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6ef8d4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986292, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6ef8d8` | **CBRANCH** | `` | `(ram, 0x6ef8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ef8dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 18 | `0x6ef8dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x6ef8dc` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6ef8dc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ef8dc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ef8dc` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6ef8dc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ef8dc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ef8dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ef8dc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ef8dc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ef8dc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ef8dc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ef8dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ef8e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 32 | `0x6ef8e8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ef8e8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6ef8ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 35 | `0x6ef8ec` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6ef8ec` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6ef8f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x6ef8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x6ef8f4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6ef8f4` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6ef8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ef8f8` | **BRANCH** | `` | `(ram, 0x6ef900, 1)` | Unconditional jump to target address |
| 43 | `0x6ef8fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x6ef900` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6ef900` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6ef900` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6ef908` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x6ef908` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 49 | `0x6ef908` | **COPY** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2)` | Direct copy/assignment of a value |
| 50 | `0x6ef908` | **COPY** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 18 | 347 | 329 |
| this | (register, 0x4000, 8) | ? | — | 358 | 358 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 84 | 86 | 2 |
| fVar3 | (register, 0x5000, 4) | ? | — | 86 | 90 | 4 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 20 | 344 | 324 |
| bVar1 | (register, 0x4000, 1) | ? | — | 187 | 325 | 138 |
| bVar1 | (register, 0x4000, 1) | ? | — | 323 | 325 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 324 | 325 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleOnEscalator * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6ef900 | COPY@0x6ef908 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef894 | — |
| block_1 | BlockNode | B1 | 0x6ef8b0 | — |
| block_2 | BlockNode | B2 | 0x6ef8c8 | — |
| block_3 | BlockNode | B3 | 0x6ef8fc | — |
| block_4 | BlockNode | B4 | 0x6ef8dc | — |
| block_5 | BlockNode | B5 | 0x6ef900 | — |
| stmt_0 | StmtNode | call | 0x6ef8a4 | 0 |
| expr_1 | ExprNode | None (ram, 0x6ef6ec, 8), (unique, 0x100000c4, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef8a4 | 1 |
| expr_3 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ef8a4 | 2 |
| expr_5 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ef8a4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6ef8a8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ef8a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ef8ac | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6ef8ac | 7 |
| expr_15 | ExprNode | None (ram, 0x6ef8fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6ef8b4 | 8 |
| expr_17 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ef8b4 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ef8c0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ef8c0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ef8c0 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (ram, 0x986290, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x6ef8c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6ef8dc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ef8d4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ef8d4 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (ram, 0x986292, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x6ef8d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ef8fc, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ef8dc | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6ef8dc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ef8dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ef8dc | 20 |
| expr_41 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ef8dc | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ef8dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ef8dc | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ef8dc | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ef8dc | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ef8dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ef8dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ef8dc | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ef8dc | 29 |
| expr_59 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ef8dc | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ac, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6ef8e8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x6ef8e8 | 32 |
| expr_65 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ef8e8 | 33 |
| expr_67 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | call | 0x6ef8ec | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ef8ec | 35 |
| expr_71 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ef8ec | 36 |
| expr_73 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ef8f0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x6ef8f4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ef8f4 | 39 |
| expr_79 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ef8f4 | 40 |
| expr_81 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ef8f4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6ef8f8 | 42 |
| expr_85 | ExprNode | None (ram, 0x6ef900, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ef8fc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ef900 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ef900 | 45 |
| expr_91 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (ram, 0x986290, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ef900 | 46 |
| expr_93 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (ram, 0x986292, 2) | — | — |
| stmt_94 | StmtNode | return | 0x6ef908 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ef908 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ef908 | 49 |
| expr_99 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ef908 | 50 |
| expr_101 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef8a4 | (ram, 0x6ef6ec, 8)((unique, 0x100000c4, 8), (register, 0x4008, 8)) |  | (ram, 0x6ef6ec, 8), (unique, 0x100000c4, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6ef8a4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x12, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x12, 4) | inferred |
| 2 | 0x6ef8a4 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x12, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x12, 4) | inferred |
| 3 | 0x6ef8a4 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x6ef8a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6ef8a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 6 | 0x6ef8ac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ef8ac | if ((unique, 0x31600, 1)) goto (ram, 0x6ef8fc, 1) |  | (ram, 0x6ef8fc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6ef8b4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x6ef8b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 10 | 0x6ef8c0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 11 | 0x6ef8c0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 12 | 0x6ef8c0 | (register, 0x4050, 4) = int_zext((ram, 0x986290, 2)) | (register, 0x4050, 4) | (ram, 0x986290, 2) | inferred |
| 13 | 0x6ef8c4 | if ((register, 0x108, 1)) goto (ram, 0x6ef8dc, 1) |  | (ram, 0x6ef8dc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6ef8d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 15 | 0x6ef8d4 | (register, 0x4050, 4) = int_zext((ram, 0x986292, 2)) | (register, 0x4050, 4) | (ram, 0x986292, 2) | inferred |
| 16 | 0x6ef8d8 | if ((register, 0x108, 1)) goto (ram, 0x6ef8fc, 1) |  | (ram, 0x6ef8fc, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6ef8dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 18 | 0x6ef8dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x6ef8dc | (unique, 0x10000034, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 20 | 0x6ef8dc | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ef8dc | (unique, 0x1000004c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ef8dc | (unique, 0x10000054, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 23 | 0x6ef8dc | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ef8dc | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ef8dc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6ef8dc | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6ef8dc | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ef8dc | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ef8dc | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ef8dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ac, 8), (const, 0x4, 8) | inferred |
| 31 | 0x6ef8e8 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 32 | 0x6ef8e8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x54, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x54, 4) | inferred |
| 33 | 0x6ef8e8 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x54, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x54, 4) | inferred |
| 34 | 0x6ef8ec | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 35 | 0x6ef8ec | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x56, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x56, 4) | inferred |
| 36 | 0x6ef8ec | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x56, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x56, 4) | inferred |
| 37 | 0x6ef8f0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x6ef8f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 39 | 0x6ef8f4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x5a, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x5a, 4) | inferred |
| 40 | 0x6ef8f4 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x5a, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x5a, 4) | inferred |
| 41 | 0x6ef8f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 42 | 0x6ef8f8 | branch((ram, 0x6ef900, 1)) |  | (ram, 0x6ef900, 1) | inferred |
| 43 | 0x6ef8fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x6ef900 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x6ef900 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 46 | 0x6ef900 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 47 | 0x6ef908 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x6ef908 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 49 | 0x6ef908 | (ram, 0x986290, 2) = copy((ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2) | inferred |
| 50 | 0x6ef908 | (ram, 0x986292, 2) = copy((ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef894\n0x6ef8ac"]
    BB1["Block 1\n0x6ef8b0\n0x6ef8c4"]
    BB2["Block 2\n0x6ef8c8\n0x6ef8d8"]
    BB3["Block 3\n0x6ef8fc\n0x6ef8fc"]
    BB4["Block 4\n0x6ef8dc\n0x6ef8f8"]
    BB5["Block 5\n0x6ef900\n0x6ef908"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef894 | 0x6ef8ac | 0 | 2 |
| 1 | 0x6ef8b0 | 0x6ef8c4 | 1 | 2 |
| 2 | 0x6ef8c8 | 0x6ef8d8 | 1 | 2 |
| 3 | 0x6ef8fc | 0x6ef8fc | 2 | 1 |
| 4 | 0x6ef8dc | 0x6ef8f8 | 2 | 1 |
| 5 | 0x6ef900 | 0x6ef908 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef894\n0x6ef8af"]
    BB1["Block 1\n0x6ef8b0\n0x6ef8c7"]
    BB2["Block 2\n0x6ef8c8\n0x6ef8db"]
    BB3["Block 3\n0x6ef8dc\n0x6ef8fb"]
    BB4["Block 4\n0x6ef8fc\n0x6ef8ff"]
    BB5["Block 5\n0x6ef900\n0x6ef90b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef894 | 0x6ef8af | 7 |
| 1 | 0x6ef8b0 | 0x6ef8c7 | 6 |
| 2 | 0x6ef8c8 | 0x6ef8db | 5 |
| 3 | 0x6ef8dc | 0x6ef8fb | 8 |
| 4 | 0x6ef8fc | 0x6ef8ff | 1 |
| 5 | 0x6ef900 | 0x6ef90b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleOnEscalator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef6ec, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ProcessPed -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` | `0x6ef8a4` | No | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6ef8e8` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6ef8ec` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f518` | — | — | INDIRECTION | No | Yes |
| `0x8ed048` | — | — | DATA | No | Yes |
| `0x935ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleOnEscalator::ProcessPed | CTaskSimpleOnEscalator | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleOnEscalator`

```mermaid
classDiagram
    class CTaskSimpleOnEscalator {
        CTaskSimpleStandStill super_CTaskSimpleStandStill
        virtual ProcessPed()
        virtual ~CTaskSimpleOnEscalator()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935a78`
