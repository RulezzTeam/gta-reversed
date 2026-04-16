# Function: `Exit`

> **Qualified Name:** `FxSystem_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f894` |
| **Signature** | `void Exit(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x53f894` .. `0x53f903` |

## Function Metadata

**Comment:**

fxSystem.cpp:794
DWARF DIE: 78d71a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(FxSystem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f894
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void Exit(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: Terminate @ 0x31bcc0 | CAEFireAudioEntity
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: FxPrim_c * | FxPrim_c
 * TYPE: long | long
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fxSystem.cpp:794
   DWARF DIE: 78d71a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(FxSystem_c * this) */

void __thiscall FxSystem_c::Exit(FxSystem_c *this)

{
  FxPrim_c **ppFVar1;
  FxPrim_c *pFVar2;
  FxSystemBP_c *pFVar3;
  long lVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  pFVar3 = this->m_bpPtr;
  ppFVar1 = this->m_fxPrimPtrs;
  if ('\0' < pFVar3->m_numFxPrimBPs) {
    lVar4 = 0;
    do {
      pFVar2 = ppFVar1[lVar4];
      if (pFVar2 != (FxPrim_c *)0x0) {
        (*pFVar2->_vptr_FxPrim_c[1])(pFVar2);
        pFVar3 = this->m_bpPtr;
        ppFVar1 = this->m_fxPrimPtrs;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < pFVar3->m_numFxPrimBPs);
  }
  if (ppFVar1 != (FxPrim_c **)0x0) {
    operator_delete__(ppFVar1);
  }
  CAEFireAudioEntity::Terminate(&this->m_FireAudioEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f8a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53f8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f8a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x53f8a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53f8ac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x53f8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53f8b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 7 | `0x53f8b4` | **CBRANCH** | `` | `(ram, 0x53f8ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53f8b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x53f8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x53f8bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53f8bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x53f8bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x53f8bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x53f8c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x53f8c0` | **CBRANCH** | `` | `(ram, 0x53f8dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x53f8c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 17 | `0x53f8c4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53f8cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x53f8cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x53f8d0` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x53f8d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x53f8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53f8d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x53f8d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53f8dc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x53f8dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x53f8dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x53f8dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x53f8dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x53f8e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x53f8e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 32 | `0x53f8e8` | **CBRANCH** | `` | `(ram, 0x53f8bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x53f8ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x53f8ec` | **CBRANCH** | `` | `(ram, 0x53f8f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x53f8ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x53f8f0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x53f8f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53f900` | **CALL** | `` | `(ram, 0x31bcc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x53f900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar3 | (register, 0x4048, 8) | ? | — | 225 | 276 | 51 |
| pFVar3 | (register, 0x4048, 8) | ? | — | 225 | 227 | 2 |
| pFVar3 | (register, 0x4048, 8) | ? | — | 56 | 225 | 169 |
| pFVar3 | (register, 0x4048, 8) | ? | — | 21 | 271 | 250 |
| pFVar2 | (register, 0x4040, 8) | ? | — | 44 | 273 | 229 |
| ppFVar1 | (register, 0x4000, 8) | ? | — | 80 | 209 | 129 |
| ppFVar1 | (register, 0x4000, 8) | ? | — | 23 | 210 | 187 |
| ppFVar1 | (register, 0x4000, 8) | ? | — | 208 | 210 | 2 |
| ppFVar1 | (register, 0x4000, 8) | ? | — | 208 | 272 | 64 |
| ppFVar1 | (register, 0x4000, 8) | ? | — | 58 | 208 | 150 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 65 | 230 | 165 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 65 | 272 | 207 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 39 | 230 | 191 |
| this | (register, 0x4000, 8) | ? | — | 269 | 277 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar3 | (register, 0x4048, 8) | 0x53f8dc | MULTIEQUAL@0x53f8bc, PTRSUB@0x53f8dc |
| pFVar3 | (register, 0x4048, 8) | 0x53f8bc | MULTIEQUAL@0x53f8dc |
| ppFVar1 | (register, 0x4000, 8) | 0x53f8ec | INT_NOTEQUAL@0x53f8ec, CALL@0x53f8f0 |
| ppFVar1 | (register, 0x4000, 8) | 0x53f8dc | MULTIEQUAL@0x53f8bc, MULTIEQUAL@0x53f8ec |
| ppFVar1 | (register, 0x4000, 8) | 0x53f8bc | PTRADD@0x53f8bc, MULTIEQUAL@0x53f8dc |
| lVar4 | (register, 0x40a0, 8) | 0x53f8bc | PTRADD@0x53f8bc, INT_ADD@0x53f8e0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f894 | — |
| block_1 | BlockNode | B1 | 0x53f8b8 | — |
| block_2 | BlockNode | B2 | 0x53f8bc | — |
| block_3 | BlockNode | B3 | 0x53f8c4 | — |
| block_4 | BlockNode | B4 | 0x53f8dc | — |
| block_5 | BlockNode | B5 | 0x53f8ec | — |
| block_6 | BlockNode | B6 | 0x53f8f0 | — |
| block_7 | BlockNode | B7 | 0x53f8f4 | — |
| stmt_0 | StmtNode | load | 0x53f8a4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f8a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53f8a8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53f8a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_8 | StmtNode | load | 0x53f8ac | 4 |
| expr_9 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f8ac | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x23, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f8b4 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53f8b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x53f8ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f8b8 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x53f8bc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f8bc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53f8bc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53f8bc | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f8bc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x53f8c0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x53f8c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x53f8dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x53f8c4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f8c4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x53f8cc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53f8cc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x53f8d0 | 20 |
| expr_41 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | load | 0x53f8d4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53f8d4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x53f8d8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53f8d8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_50 | StmtNode | load | 0x53f8dc | 25 |
| expr_51 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53f8dc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x53f8dc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53f8dc | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53f8dc | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x23, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53f8e0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53f8e8 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x53f8e8 | 32 |
| expr_65 | ExprNode | None (ram, 0x53f8bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x53f8ec | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x53f8ec | 34 |
| expr_69 | ExprNode | None (ram, 0x53f8f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x53f8ec | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x53f8f0 | 36 |
| expr_73 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53f8f8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_76 | StmtNode | call | 0x53f900 | 38 |
| expr_77 | ExprNode | None (ram, 0x31bcc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | return | 0x53f900 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f8a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53f8a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53f8a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x53f8a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 4 | 0x53f8ac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x53f8ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x23, 8) | inferred |
| 6 | 0x53f8b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 7 | 0x53f8b4 | if ((unique, 0x2400, 1)) goto (ram, 0x53f8ec, 1) |  | (ram, 0x53f8ec, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x53f8b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x53f8bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x53f8bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x53f8bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 12 | 0x53f8bc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x53f8bc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x53f8c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x53f8c0 | if ((unique, 0x31600, 1)) goto (ram, 0x53f8dc, 1) |  | (ram, 0x53f8dc, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x53f8c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 17 | 0x53f8c4 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x53f8cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x53f8cc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x53f8d0 | (register, 0x4048, 8)((register, 0x4040, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x53f8d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x53f8d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x53f8d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x53f8d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 25 | 0x53f8dc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x53f8dc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 27 | 0x53f8dc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x53f8dc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 29 | 0x53f8dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x23, 8) | inferred |
| 30 | 0x53f8e0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 31 | 0x53f8e8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x53f8e8 | if ((unique, 0x2400, 1)) goto (ram, 0x53f8bc, 1) |  | (ram, 0x53f8bc, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x53f8ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x53f8ec | if ((unique, 0x31600, 1)) goto (ram, 0x53f8f4, 1) |  | (ram, 0x53f8f4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x53f8ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x53f8f0 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x53f8f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 38 | 0x53f900 | (ram, 0x31bcc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31bcc0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x53f900 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x53f894\n0x53f8b4"]
    BB1["Block 1\n0x53f8b8\n0x53f8b8"]
    BB2["Block 2\n0x53f8bc\n0x53f8c0"]
    BB3["Block 3\n0x53f8c4\n0x53f8d8"]
    BB4["Block 4\n0x53f8dc\n0x53f8e8"]
    BB5["Block 5\n0x53f8ec\n0x53f8ec"]
    BB6["Block 6\n0x53f8f0\n0x53f8f0"]
    BB7["Block 7\n0x53f8f4\n0x53f900"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f894 | 0x53f8b4 | 0 | 2 |
| 1 | 0x53f8b8 | 0x53f8b8 | 1 | 1 |
| 2 | 0x53f8bc | 0x53f8c0 | 2 | 2 |
| 3 | 0x53f8c4 | 0x53f8d8 | 1 | 1 |
| 4 | 0x53f8dc | 0x53f8e8 | 2 | 2 |
| 5 | 0x53f8ec | 0x53f8ec | 2 | 2 |
| 6 | 0x53f8f0 | 0x53f8f0 | 1 | 1 |
| 7 | 0x53f8f4 | 0x53f900 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x53f894\n0x53f8b7"]
    BB1["Block 1\n0x53f8b8\n0x53f8bb"]
    BB2["Block 2\n0x53f8bc\n0x53f8c3"]
    BB3["Block 3\n0x53f8c4\n0x53f8db"]
    BB4["Block 4\n0x53f8dc\n0x53f8eb"]
    BB5["Block 5\n0x53f8ec\n0x53f8ef"]
    BB6["Block 6\n0x53f8f0\n0x53f8f3"]
    BB7["Block 7\n0x53f8f4\n0x53f903"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f894 | 0x53f8b7 | 9 |
| 1 | 0x53f8b8 | 0x53f8bb | 1 |
| 2 | 0x53f8bc | 0x53f8c3 | 2 |
| 3 | 0x53f8c4 | 0x53f8db | 6 |
| 4 | 0x53f8dc | 0x53f8eb | 4 |
| 5 | 0x53f8ec | 0x53f8ef | 1 |
| 6 | 0x53f8f0 | 0x53f8f3 | 1 |
| 7 | 0x53f8f4 | 0x53f903 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31bcc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    None_callee[""]
    Exit --->|"indirect"| None_callee
    operator_delete___callee["operator.delete[]"]
    Exit -->|"call"| operator_delete___callee
    Terminate_callee["Terminate"]
    Exit -->|"call"| Terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `FxSystem_c` | `0x31ae40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x53f8d0` | Yes | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x53f8f0` | No | Yes | operator.delete[] |
| `Terminate` | `CAEFireAudioEntity` | `0x31bcc0` | `0x53f900` | No | Yes | Terminate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7d0` | — | — | DATA | No | Yes |
| `0x31ae4c` | FxSystem_c::Exit | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873ea8` | — | — | INDIRECTION | No | Yes |
| `0x8be0b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxSystem_c::Exit | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

