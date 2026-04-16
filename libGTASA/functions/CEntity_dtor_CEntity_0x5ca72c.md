# Function: `~CEntity`

> **Qualified Name:** `CEntity::~CEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca72c` |
| **Signature** | `void ~CEntity(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5ca72c` .. `0x5ca78f` |

## Function Metadata

**Comment:**

Entity.cpp:193
DWARF DIE: 9af1ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEntity(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca72c
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void ~CEntity(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x1000007b, 8) | (global)
 * CALLEE: ResolveReferences @ 0x31f300 | CEntity
 * CALLEE: ~CPlaceable @ 0x31d720 | CPlaceable
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CEntity * | CEntity
 * TYPE: undefined * * | undefined
 */

/* Entity.cpp:193
   DWARF DIE: 9af1ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEntity(CEntity * this) */

void __thiscall CEntity::~CEntity(CEntity *this)

{
  undefined **ppuVar1;
  CEntity *pCVar2;
  
                    /* Begin: inline void ~CEntity(CEntity * this) */
  pCVar2 = this->m_pLod;
  ppuVar1 = &PTR__CEntity_0092fee0;
  (this->super_CPlaceable)._vptr_CPlaceable = (_func_int **)&PTR__CEntity_0092fee0;
  if (pCVar2 != (CEntity *)0x0) {
                    /* Begin: inline void RemoveLodChild(CEntity * this) */
    pCVar2->numLodChildren = pCVar2->numLodChildren + 0xff;
    ppuVar1 = (this->super_CPlaceable)._vptr_CPlaceable;
  }
  (*(code *)ppuVar1[9])(this);
  ResolveReferences(this);
  CPlaceable::~CPlaceable(&this->super_CPlaceable);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca740` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ca740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ca748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92fee0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x10000073, 8)` | Store value to memory address |
| 4 | `0x5ca74c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x92fee0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ca74c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ca74c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ca74c` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 8 | `0x5ca750` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5ca750` | **CBRANCH** | `` | `(ram, 0x5ca764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5ca754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5ca754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ca758` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 13 | `0x5ca75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14 | `0x5ca75c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ca760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 16 | `0x5ca760` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ca760` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ca764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5ca764` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5ca764` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5ca76c` | **CALLIND** | `` | `(unique, 0x1000007b, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x5ca76c` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x5ca774` | **CALL** | `` | `(ram, 0x31f300, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x5ca77c` | **CALL** | `` | `(ram, 0x31d720, 8), (unique, 0x10000083, 8)` | Direct function call |
| 25 | `0x5ca77c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ca78c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x5ca78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 148 | 100 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 19 | 141 | 122 |
| ppuVar1 | (unique, 0x23700, 8) | ? | — | 25 | 115 | 90 |
| ppuVar1 | (register, 0x4040, 8) | ? | — | 115 | 145 | 30 |
| ppuVar1 | (register, 0x4040, 8) | ? | — | 42 | 115 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppuVar1 | (register, 0x4040, 8) | 0x5ca764 | PTRADD@0x5ca764 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca72c | — |
| block_1 | BlockNode | B1 | 0x5ca754 | — |
| block_2 | BlockNode | B2 | 0x5ca764 | — |
| stmt_0 | StmtNode | load | 0x5ca740 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca740 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca748 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x92fee0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5ca74c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x10000073, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca74c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x92fee0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca74c | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca74c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca74c | 7 |
| expr_15 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca750 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5ca750 | 9 |
| expr_19 | ExprNode | None (ram, 0x5ca764, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5ca754 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca754 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca758 | 12 |
| expr_25 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_26 | StmtNode | store | 0x5ca75c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca75c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5ca760 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca760 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ca760 | 17 |
| expr_35 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5ca764 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca764 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ca764 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5ca76c | 21 |
| expr_43 | ExprNode | None (unique, 0x1000007b, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ca76c | 22 |
| expr_45 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5ca774 | 23 |
| expr_47 | ExprNode | None (ram, 0x31f300, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5ca77c | 24 |
| expr_49 | ExprNode | None (ram, 0x31d720, 8), (unique, 0x10000083, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ca77c | 25 |
| expr_51 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x5ca78c | 26 |
| expr_53 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x5ca78c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca740 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ca740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x5ca748 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92fee0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92fee0, 8) | inferred |
| 3 | 0x5ca74c | *((unique, 0x1000005b, 8)) = (unique, 0x10000073, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (unique, 0x10000073, 8) | exact |
| 4 | 0x5ca74c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x92fee0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x92fee0, 8) | inferred |
| 5 | 0x5ca74c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5ca74c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ca74c | (unique, 0x10000073, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000002b, 8) | inferred |
| 8 | 0x5ca750 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5ca750 | if ((unique, 0x31600, 1)) goto (ram, 0x5ca764, 1) |  | (ram, 0x5ca764, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5ca754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5ca754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 12 | 0x5ca758 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 13 | 0x5ca75c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 14 | 0x5ca75c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 15 | 0x5ca760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 16 | 0x5ca760 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5ca760 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5ca764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5ca764 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x5ca764 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5ca76c | (unique, 0x1000007b, 8)((register, 0x4000, 8)) |  | (unique, 0x1000007b, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x5ca76c | (unique, 0x1000007b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x5ca774 | (ram, 0x31f300, 8)((register, 0x4000, 8)) |  | (ram, 0x31f300, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x5ca77c | (ram, 0x31d720, 8)((unique, 0x10000083, 8)) |  | (ram, 0x31d720, 8), (unique, 0x10000083, 8) | inferred |
| 25 | 0x5ca77c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x5ca78c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x5ca78c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca72c\n0x5ca750"]
    BB1["Block 1\n0x5ca754\n0x5ca760"]
    BB2["Block 2\n0x5ca764\n0x5ca78c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca72c | 0x5ca750 | 0 | 2 |
| 1 | 0x5ca754 | 0x5ca760 | 1 | 1 |
| 2 | 0x5ca764 | 0x5ca78c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca72c\n0x5ca753"]
    BB1["Block 1\n0x5ca754\n0x5ca763"]
    BB2["Block 2\n0x5ca764\n0x5ca78f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca72c | 0x5ca753 | 10 |
| 1 | 0x5ca754 | 0x5ca763 | 4 |
| 2 | 0x5ca764 | 0x5ca78f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (unique, 0x1000007b, 8) |
| call_arg | callee: (ram, 0x31f300, 8) |
| call_arg | callee: (ram, 0x31d720, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEntity["~CEntity"]
    None_callee[""]
    _CEntity --->|"indirect"| None_callee
    ResolveReferences_callee["ResolveReferences"]
    _CEntity -->|"call"| ResolveReferences_callee
    _CPlaceable_callee["~CPlaceable"]
    _CEntity -->|"call"| _CPlaceable_callee
    operator_delete_callee["operator.delete"]
    _CEntity -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000007b, 8)` | `—` | `(unique, 0x1000007b, 8)` | `0x5ca76c` | Yes | No |  |
| `ResolveReferences` | `CEntity` | `0x31f300` | `0x5ca774` | No | Yes | ResolveReferences |
| `~CPlaceable` | `CPlaceable` | `0x31d720` | `0x5ca77c` | No | Yes | ~CPlaceable |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5ca78c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878270` | — | — | INDIRECTION | No | Yes |
| `0x8cea20` | — | — | DATA | No | Yes |
| `0x92fee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::~CEntity | CEntity | WRITE | Yes | Yes |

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
