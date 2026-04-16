# Function: `Exit`

> **Qualified Name:** `WaterCreature_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b7470` |
| **Signature** | `void Exit(WaterCreature_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `WaterCreature_c` |
| **Class** | `WaterCreature_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7b7470` .. `0x7b74e7` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:202
DWARF DIE: 11db0a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(WaterCreature_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b7470
 * Qualified namespace: WaterCreature_c
 * Class / struct (namespace): WaterCreature_c
 * Signature: void Exit(WaterCreature_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: WaterCreature_c * | WaterCreature_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:202
   DWARF DIE: 11db0a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(WaterCreature_c * this) */

void __thiscall WaterCreature_c::Exit(WaterCreature_c *this)

{
  List_c::RemoveItem(&g_waterCreatureMan.m_waterCreatureList,&this->super_ListItem_c);
  List_c::AddItem(&g_waterCreatureMan.m_waterCreaturePool,&this->super_ListItem_c);
  CWorld::Remove((CEntity *)this->m_pObject);
  if (this->m_pObject != (CObject *)0x0) {
    (*(this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
  }
  this->m_pObject = (CObject *)0x0;
  CObject::nNoTempObjects = CObject::nNoTempObjects - 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7494` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x10000045, 8), (unique, 0x1000009d, 8)` | Direct function call |
| 1 | `0x7b7494` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7b7494` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b7494` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b7494` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b74a4` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x10000035, 8), (unique, 0x100000a5, 8)` | Direct function call |
| 6 | `0x7b74a4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7b74a4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b74a4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b74a4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b74a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7b74a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b74ac` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 13 | `0x7b74ac` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7b74ac` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x7b74b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7b74b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b74b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7b74b4` | **CBRANCH** | `` | `(ram, 0x7b74c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7b74b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 20 | `0x7b74b8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b74b8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b74b8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b74b8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b74bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7b74bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b74c0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x7b74c0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7b74c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x7b74c4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7b74c4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7b74c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b74d8` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer subtraction |
| 33 | `0x7b74dc` | **COPY** | `(ram, 0xd32714, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 34 | `0x7b74e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x7b74e4` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 198 | 207 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | WaterCreature_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b7470 | — |
| block_1 | BlockNode | B1 | 0x7b74b8 | — |
| block_2 | BlockNode | B2 | 0x7b74c4 | — |
| stmt_0 | StmtNode | call | 0x7b7494 | 0 |
| expr_1 | ExprNode | None (ram, 0x322060, 8), (unique, 0x10000045, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b7494 | 1 |
| expr_3 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b7494 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b7494 | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x2418, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b7494 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x7b74a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x10000035, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b74a4 | 6 |
| expr_13 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b74a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b74a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (const, 0x2400, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b74a4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7b74a8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b74a8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7b74ac | 12 |
| expr_25 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b74ac | 13 |
| expr_27 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b74ac | 14 |
| expr_29 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7b74b0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b74b0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b74b4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7b74b4 | 18 |
| expr_37 | ExprNode | None (ram, 0x7b74c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7b74b8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b74b8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b74b8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b74b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b74b8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7b74bc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b74bc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x7b74c0 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b74c0 | 27 |
| expr_55 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | store | 0x7b74c4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b74c4 | 29 |
| expr_59 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b74c4 | 30 |
| expr_61 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b74c4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b74d8 | 32 |
| expr_65 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b74dc | 33 |
| expr_67 | ExprNode | (ram, 0xd32714, 2) (unique, 0x74a00, 2) | — | — |
| stmt_68 | StmtNode | return | 0x7b74e4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b74e4 | 35 |
| expr_71 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b7494 | (ram, 0x322060, 8)((unique, 0x10000045, 8), (unique, 0x1000009d, 8)) |  | (ram, 0x322060, 8), (unique, 0x10000045, 8), (unique, 0x1000009d, 8) | inferred |
| 1 | 0x7b7494 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x21, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x21, 4) | inferred |
| 2 | 0x7b7494 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 3 | 0x7b7494 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x2418, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x2418, 8) | inferred |
| 4 | 0x7b7494 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x7b74a4 | (ram, 0x324fa0, 8)((unique, 0x10000035, 8), (unique, 0x100000a5, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x10000035, 8), (unique, 0x100000a5, 8) | inferred |
| 6 | 0x7b74a4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x2c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x2c, 4) | inferred |
| 7 | 0x7b74a4 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 8 | 0x7b74a4 | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x2400, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (const, 0x2400, 8) | inferred |
| 9 | 0x7b74a4 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7b74a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7b74a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7b74ac | (ram, 0x32e6a0, 8)((unique, 0x100000ad, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100000ad, 8) | inferred |
| 13 | 0x7b74ac | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x30, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x30, 4) | inferred |
| 14 | 0x7b74ac | (unique, 0x100000ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x7b74b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7b74b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x7b74b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b74b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b74c4, 1) |  | (ram, 0x7b74c4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7b74b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 20 | 0x7b74b8 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7b74b8 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b74b8 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b74b8 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7b74bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7b74bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7b74c0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 27 | 0x7b74c0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x3b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x3b, 4) | inferred |
| 28 | 0x7b74c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x7b74c4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x3e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x3e, 4) | inferred |
| 30 | 0x7b74c4 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 31 | 0x7b74c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x7b74d8 | (unique, 0x74a00, 2) = (ram, 0xd32714, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 33 | 0x7b74dc | (ram, 0xd32714, 2) = copy((unique, 0x74a00, 2)) | (ram, 0xd32714, 2) | (unique, 0x74a00, 2) | inferred |
| 34 | 0x7b74e4 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x7b74e4 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7470\n0x7b74b4"]
    BB1["Block 1\n0x7b74b8\n0x7b74c0"]
    BB2["Block 2\n0x7b74c4\n0x7b74e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b7470 | 0x7b74b4 | 0 | 2 |
| 1 | 0x7b74b8 | 0x7b74c0 | 1 | 1 |
| 2 | 0x7b74c4 | 0x7b74e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7470\n0x7b74b7"]
    BB1["Block 1\n0x7b74b8\n0x7b74c3"]
    BB2["Block 2\n0x7b74c4\n0x7b74e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b7470 | 0x7b74b7 | 18 |
| 1 | 0x7b74b8 | 0x7b74c3 | 3 |
| 2 | 0x7b74c4 | 0x7b74e7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | WaterCreature_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    RemoveItem_callee["RemoveItem"]
    Exit -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    Exit -->|"call"| AddItem_callee
    Remove_callee["Remove"]
    Exit -->|"call"| Remove_callee
    None_callee[""]
    Exit --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x7b7494` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x7b74a4` | No | Yes | AddItem |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7b74ac` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b74c0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d10` | — | — | INDIRECTION | No | Yes |
| `0x907ec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WaterCreature_c::Exit | WaterCreature_c | WRITE | Yes | Yes |

## Class Context: `WaterCreature_c`

```mermaid
classDiagram
    class WaterCreature_c {
        ListItem_c super_ListItem_c
        CObject * m_pObject
        uint8 m_id
        bool8 m_delete
        int8 m_speedBurstMult
        WaterCreature_c()
        ~WaterCreature_c()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

