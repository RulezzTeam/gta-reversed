# Function: `RemoveInterestingEntity`

> **Qualified Name:** `CPedIntelligence::RemoveInterestingEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be5ac` |
| **Signature** | `bool8 RemoveInterestingEntity(CPedIntelligence * this, CEntity * pEntity)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6be5ac` .. `0x6be663` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5274
DWARF DIE: de9ea8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 RemoveInterestingEntity(CPedIntelligence * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be5ac
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool8 RemoveInterestingEntity(CPedIntelligence * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5274
   DWARF DIE: de9ea8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 RemoveInterestingEntity(CPedIntelligence * this, CEntity *
   pEntity) */

bool8 __thiscall CPedIntelligence::RemoveInterestingEntity(CPedIntelligence *this,CEntity *pEntity)

{
  CEntity *this_00;
  long lVar1;
  CEntity **ppAddress;
  long lVar2;
  
                    /* Unresolved local var: int32 shift_loop@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_pInterestingEntities[0] == pEntity) {
    lVar1 = 0;
  }
  else {
    if (this->m_pInterestingEntities[1] != pEntity) {
      if (this->m_pInterestingEntities[2] != pEntity) {
        return '\0';
      }
      goto LAB_006be638;
    }
    lVar1 = 1;
  }
  lVar2 = lVar1 + -1;
  ppAddress = this->m_pInterestingEntities + lVar1;
  do {
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
    this_00 = ppAddress[1];
    *ppAddress = this_00;
    if (this_00 != (CEntity *)0x0) {
      CEntity::RegisterReference(this_00,ppAddress);
    }
    lVar2 = lVar2 + 1;
    ppAddress = ppAddress + 1;
  } while (lVar2 < 1);
LAB_006be638:
  if (this->m_pInterestingEntities[2] != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->m_pInterestingEntities[2],this->m_pInterestingEntities + 2);
  }
  this->m_pInterestingEntities[2] = (CEntity *)0x0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be5c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6be5c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6be5c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x6be5c8` | **CBRANCH** | `` | `(ram, 0x6be5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6be5cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6be5cc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6be5cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6be5d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6be5d4` | **CBRANCH** | `` | `(ram, 0x6be5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6be5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6be5d8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6be5d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6be5dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6be5e0` | **CBRANCH** | `` | `(ram, 0x6be638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6be5ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6be5f0` | **BRANCH** | `` | `(ram, 0x6be5f8, 1)` | Unconditional jump to target address |
| 16 | `0x6be5f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 17 | `0x6be5f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6be5fc` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 19 | `0x6be600` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6be600` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6be604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 22 | `0x6be604` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6be604` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6be608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6be608` | **CBRANCH** | `` | `(ram, 0x6be614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6be610` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 27 | `0x6be614` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6be614` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6be618` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 30 | `0x6be61c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6be61c` | **CBRANCH** | `` | `(ram, 0x6be628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6be624` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 33 | `0x6be628` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x6be630` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6be634` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 36 | `0x6be634` | **CBRANCH** | `` | `(ram, 0x6be604, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6be638` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6be638` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6be638` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6be63c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6be63c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000af, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6be640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6be640` | **CBRANCH** | `` | `(ram, 0x6be64c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6be648` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x6be650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x6be660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x6be660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x6be660` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x6be660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 106 | 421 | 315 |
| lVar1 | (register, 0x4040, 8) | ? | — | 97 | 317 | 220 |
| lVar1 | (register, 0x4040, 8) | ? | — | 156 | 317 | 161 |
| this_00 | (register, 0x4000, 8) | ? | — | 122 | 129 | 7 |
| this | (register, 0x4000, 8) | ? | — | 403 | 416 | 13 |
| pEntity | (register, 0x4008, 8) | ? | — | 29 | 53 | 24 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 133 | 332 | 199 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 133 | 332 | 199 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 106 | 332 | 226 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 329 | 421 | 92 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 329 | 413 | 84 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 115 | 413 | 298 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x6be5f8 | INT_ADD@0x6be5fc, PTRADD@0x6be600 |
| lVar2 | (register, 0x40a8, 8) | 0x6be604 | INT_ADD@0x6be628 |
| ppAddress | (register, 0x40a0, 8) | 0x6be604 | LOAD@0x6be604, CALL@0x6be610, PTRADD@0x6be614, STORE@0x6be618, CALL@0x6be624, PTRADD@0x... |

### SSA Def-Use Graph

Nodes: 12 | Edges: 38

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be5ac | — |
| block_1 | BlockNode | B1 | 0x6be5ec | — |
| block_2 | BlockNode | B2 | 0x6be5cc | — |
| block_3 | BlockNode | B3 | 0x6be5f4 | — |
| block_4 | BlockNode | B4 | 0x6be5f8 | — |
| block_5 | BlockNode | B5 | 0x6be604 | — |
| block_6 | BlockNode | B6 | 0x6be60c | — |
| block_7 | BlockNode | B7 | 0x6be614 | — |
| block_8 | BlockNode | B8 | 0x6be620 | — |
| block_9 | BlockNode | B9 | 0x6be628 | — |
| block_10 | BlockNode | B10 | 0x6be5d8 | — |
| block_11 | BlockNode | B11 | 0x6be5e4 | — |
| block_12 | BlockNode | B12 | 0x6be638 | — |
| block_13 | BlockNode | B13 | 0x6be644 | — |
| block_14 | BlockNode | B14 | 0x6be64c | — |
| stmt_0 | StmtNode | load | 0x6be5c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6be5c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be5c4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6be5c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6be5ec, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6be5cc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6be5cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be5cc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6be5d0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6be5d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6be5f4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6be5d8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6be5d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6be5d8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6be5dc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6be5e0 | 13 |
| expr_27 | ExprNode | None (ram, 0x6be638, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be5ec | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6be5f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6be5f8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6be5f4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6be5f8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6be5fc | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6be600 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6be600 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007f, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_42 | StmtNode | load | 0x6be604 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6be604 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6be604 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6be608 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6be608 | 25 |
| expr_51 | ExprNode | None (ram, 0x6be614, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6be610 | 26 |
| expr_53 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6be614 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6be614 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6be618 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6be61c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6be61c | 31 |
| expr_63 | ExprNode | None (ram, 0x6be628, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x6be624 | 32 |
| expr_65 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6be628 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6be630 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6be634 | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6be634 | 36 |
| expr_73 | ExprNode | None (ram, 0x6be604, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6be638 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6be638 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6be638 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6be63c | 40 |
| expr_81 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6be63c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000af, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6be640 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6be640 | 43 |
| expr_87 | ExprNode | None (ram, 0x6be64c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6be648 | 44 |
| expr_89 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6be650 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x6be660 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6be660 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6be660 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | return | 0x6be660 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be5c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6be5c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 2 | 0x6be5c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6be5c8 | if ((register, 0x108, 1)) goto (ram, 0x6be5ec, 1) |  | (ram, 0x6be5ec, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6be5cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6be5cc | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 6 | 0x6be5cc | (unique, 0xc200, 8) = ptradd((unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6be5d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6be5d4 | if ((register, 0x108, 1)) goto (ram, 0x6be5f4, 1) |  | (ram, 0x6be5f4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6be5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6be5d8 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 11 | 0x6be5d8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6be5dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6be5e0 | if ((register, 0x108, 1)) goto (ram, 0x6be638, 1) |  | (ram, 0x6be638, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6be5ec | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6be5f0 | branch((ram, 0x6be5f8, 1)) |  | (ram, 0x6be5f8, 1) | inferred |
| 16 | 0x6be5f4 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 17 | 0x6be5f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x6be5fc | (register, 0x40a8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 19 | 0x6be600 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 20 | 0x6be600 | (unique, 0x23700, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6be604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 22 | 0x6be604 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6be604 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x6be608 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6be608 | if ((unique, 0x31600, 1)) goto (ram, 0x6be614, 1) |  | (ram, 0x6be614, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6be610 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 27 | 0x6be614 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6be614 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6be618 | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 30 | 0x6be61c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6be61c | if ((unique, 0x31600, 1)) goto (ram, 0x6be628, 1) |  | (ram, 0x6be628, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x6be624 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 33 | 0x6be628 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 34 | 0x6be630 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6be634 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 36 | 0x6be634 | if ((unique, 0x2400, 1)) goto (ram, 0x6be604, 1) |  | (ram, 0x6be604, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x6be638 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6be638 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 39 | 0x6be638 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6be63c | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 41 | 0x6be63c | (unique, 0x23700, 8) = ptradd((unique, 0x100000af, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000af, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6be640 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6be640 | if ((unique, 0x31600, 1)) goto (ram, 0x6be64c, 1) |  | (ram, 0x6be64c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6be648 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6be650 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 46 | 0x6be660 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x6be660 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x6be660 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x6be660 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6be5ac\n0x6be5c8"]
    BB1["Block 1\n0x6be5ec\n0x6be5f0"]
    BB2["Block 2\n0x6be5cc\n0x6be5d4"]
    BB3["Block 3\n0x6be5f4\n0x6be5f4"]
    BB4["Block 4\n0x6be5f8\n0x6be600"]
    BB5["Block 5\n0x6be604\n0x6be608"]
    BB6["Block 6\n0x6be60c\n0x6be610"]
    BB7["Block 7\n0x6be614\n0x6be61c"]
    BB8["Block 8\n0x6be620\n0x6be624"]
    BB9["Block 9\n0x6be628\n0x6be634"]
    BB10["Block 10\n0x6be5d8\n0x6be5e0"]
    BB11["Block 11\n0x6be5e4\n0x6be660"]
    BB12["Block 12\n0x6be638\n0x6be640"]
    BB13["Block 13\n0x6be644\n0x6be648"]
    BB14["Block 14\n0x6be64c\n0x6be660"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be5ac | 0x6be5c8 | 0 | 2 |
| 1 | 0x6be5ec | 0x6be5f0 | 1 | 1 |
| 2 | 0x6be5cc | 0x6be5d4 | 1 | 2 |
| 3 | 0x6be5f4 | 0x6be5f4 | 1 | 1 |
| 4 | 0x6be5f8 | 0x6be600 | 2 | 1 |
| 5 | 0x6be604 | 0x6be608 | 2 | 2 |
| 6 | 0x6be60c | 0x6be610 | 1 | 1 |
| 7 | 0x6be614 | 0x6be61c | 2 | 2 |
| 8 | 0x6be620 | 0x6be624 | 1 | 1 |
| 9 | 0x6be628 | 0x6be634 | 2 | 2 |
| 10 | 0x6be5d8 | 0x6be5e0 | 1 | 2 |
| 11 | 0x6be5e4 | 0x6be660 | 1 | 0 |
| 12 | 0x6be638 | 0x6be640 | 2 | 2 |
| 13 | 0x6be644 | 0x6be648 | 1 | 1 |
| 14 | 0x6be64c | 0x6be660 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6be5ac\n0x6be5cb"]
    BB1["Block 1\n0x6be5cc\n0x6be5d7"]
    BB2["Block 2\n0x6be5d8\n0x6be5e3"]
    BB3["Block 3\n0x6be5e4\n0x6be5eb"]
    BB4["Block 4\n0x6be5ec\n0x6be5f3"]
    BB5["Block 5\n0x6be5f4\n0x6be5f7"]
    BB6["Block 6\n0x6be5f8\n0x6be603"]
    BB7["Block 7\n0x6be604\n0x6be60b"]
    BB8["Block 8\n0x6be60c\n0x6be613"]
    BB9["Block 9\n0x6be614\n0x6be61f"]
    BB10["Block 10\n0x6be620\n0x6be627"]
    BB11["Block 11\n0x6be628\n0x6be637"]
    BB12["Block 12\n0x6be638\n0x6be643"]
    BB13["Block 13\n0x6be644\n0x6be64b"]
    BB14["Block 14\n0x6be64c\n0x6be653"]
    BB15["Block 15\n0x6be654\n0x6be663"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be5ac | 0x6be5cb | 8 |
| 1 | 0x6be5cc | 0x6be5d7 | 3 |
| 2 | 0x6be5d8 | 0x6be5e3 | 3 |
| 3 | 0x6be5e4 | 0x6be5eb | 2 |
| 4 | 0x6be5ec | 0x6be5f3 | 2 |
| 5 | 0x6be5f4 | 0x6be5f7 | 1 |
| 6 | 0x6be5f8 | 0x6be603 | 3 |
| 7 | 0x6be604 | 0x6be60b | 2 |
| 8 | 0x6be60c | 0x6be613 | 2 |
| 9 | 0x6be614 | 0x6be61f | 3 |
| 10 | 0x6be620 | 0x6be627 | 2 |
| 11 | 0x6be628 | 0x6be637 | 4 |
| 12 | 0x6be638 | 0x6be643 | 3 |
| 13 | 0x6be644 | 0x6be64b | 2 |
| 14 | 0x6be64c | 0x6be653 | 2 |
| 15 | 0x6be654 | 0x6be663 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 2 | 10 |
| 10 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveInterestingEntity["RemoveInterestingEntity"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveInterestingEntity -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    RemoveInterestingEntity -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveInterestingEntity -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be610` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6be624` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be648` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dc60` | — | — | INDIRECTION | No | Yes |
| `0x8e69b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIntelligence::RemoveInterestingEntity | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

