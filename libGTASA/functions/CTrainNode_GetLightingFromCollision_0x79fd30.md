# Function: `GetLightingFromCollision`

> **Qualified Name:** `CTrainNode::GetLightingFromCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79fd30` |
| **Signature** | `uint8 GetLightingFromCollision(CTrainNode * this)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CTrainNode` |
| **Class** | `CTrainNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x79fd30` .. `0x79fdf7` |

## Function Metadata

**Comment:**

train.cpp:98
DWARF DIE: 119015b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint8 GetLightingFromCollision(CTrainNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79fd30
 * Qualified namespace: CTrainNode
 * Class / struct (namespace): CTrainNode
 * Signature: uint8 GetLightingFromCollision(CTrainNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: CTrainNode * | CTrainNode
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 */

/* train.cpp:98
   DWARF DIE: 119015b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint8 GetLightingFromCollision(CTrainNode * this) */

uint8 __thiscall CTrainNode::GetLightingFromCollision(CTrainNode *this)

{
  bool bVar1;
  CEntity *pCStack_68;
  CColPoint CStack_60;
  CVector local_30;
  
                    /* Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
  if (this->bLightingHasBeenCalculated == false) {
    local_30.super_RwV3d.x = (float)(int)this->CoorX * 0.125;
    local_30.super_RwV3d.y = (float)(int)this->CoorY * 0.125;
    local_30.super_RwV3d.z = (float)(int)this->CoorZ * 0.125 + 1.0;
    bVar1 = CWorld::ProcessVerticalLine
                      (&local_30,-1000.0,&CStack_60,&pCStack_68,true,false,false,false,false,false,
                       (CStoredCollPoly *)0x0);
    if (bVar1) {
      this->bLightingHasBeenCalculated = true;
      this->lighting = CStack_60.m_dataB.m_lighting;
    }
    else {
      CStack_60.m_dataB.m_lighting = 'H';
    }
  }
  else {
    CStack_60.m_dataB.m_lighting = this->lighting;
  }
  return CStack_60.m_dataB.m_lighting;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79fd44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x79fd44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79fd48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x79fd48` | **CBRANCH** | `` | `(ram, 0x79fd54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x79fd4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x79fd4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79fd50` | **BRANCH** | `` | `(ram, 0x79fde8, 1)` | Unconditional jump to target address |
| 7 | `0x79fd54` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 8 | `0x79fd54` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79fd68` | **INT2FLOAT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000019, 4)` | P-code operation |
| 10 | `0x79fd68` | **INT_SEXT** | `(unique, 0x10000019, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x79fd6c` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 12 | `0x79fd74` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x79fd74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79fd78` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79fd7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79fd80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79fd88` | **INT2FLOAT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000025, 4)` | P-code operation |
| 18 | `0x79fd88` | **INT_SEXT** | `(unique, 0x10000025, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x79fd8c` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000075, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 20 | `0x79fd94` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x79fd94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79fda8` | **INT2FLOAT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000031, 4)` | P-code operation |
| 23 | `0x79fda8` | **INT_SEXT** | `(unique, 0x10000031, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x79fdac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000081, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 25 | `0x79fdac` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 26 | `0x79fdcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), (u...` | Direct function call |
| 27 | `0x79fdcc` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x79fdcc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000006d, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x79fdcc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000079, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x79fdcc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000085, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x79fdd0` | **CBRANCH** | `` | `(ram, 0x79fde4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x79fdd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x79fdd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79fddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc5, 1)` | Store value to memory address |
| 35 | `0x79fddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x79fde0` | **BRANCH** | `` | `(ram, 0x79fde8, 1)` | Unconditional jump to target address |
| 37 | `0x79fde4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 38 | `0x79fde8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffc5, 1), (register, 0x40...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x79fdf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x79fdf4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (unique, 0x1000006d, 4) | ? | — | 80 | 390 | 310 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 390 | 390 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 173 | 178 | 5 |
| this | (register, 0x4000, 8) | ? | — | 404 | 413 | 9 |
| CStack_60 | (unique, 0x4a100, 1) | ? | — | 27 | 362 | 335 |
| CStack_60 | (register, 0x4000, 1) | ? | — | 227 | 362 | 135 |
| CStack_60 | (register, 0x4000, 1) | ? | — | 362 | 363 | 1 |
| CStack_60 | (stack, 0xffffffffffffffc5, 1) | ? | — | 388 | 388 | 0 |
| CStack_60 | (stack, 0xffffffffffffffc5, 1) | ? | — | 187 | 388 | 201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrainNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| CStack_60 | /DWARF/ColPoint.h/CColPoint pack() Structure CColPoint {    0   CVector   12   m_vecPosition   ""    12   float   4   pad   ""    16   CVector   12   m_vecNormal   ""    28   float   4   pad2   ""    32   ColData   3   m_dataA   ""    35   ColData   3   m_dataB   ""    40   float   4   m_fDepth   "" } Length: 44 Alignment: 4  | (register, 0x4000, 1) |
| CStack_60 | /DWARF/ColPoint.h/CColPoint pack() Structure CColPoint {    0   CVector   12   m_vecPosition   ""    12   float   4   pad   ""    16   CVector   12   m_vecNormal   ""    28   float   4   pad2   ""    32   ColData   3   m_dataA   ""    35   ColData   3   m_dataB   ""    40   float   4   m_fDepth   "" } Length: 44 Alignment: 4  | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_60 | (register, 0x4000, 1) | 0x79fde8 | COPY@0x79fdf4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79fd30 | — |
| block_1 | BlockNode | B1 | 0x79fd54 | — |
| block_2 | BlockNode | B2 | 0x79fde4 | — |
| block_3 | BlockNode | B3 | 0x79fdd4 | — |
| block_4 | BlockNode | B4 | 0x79fd4c | — |
| block_5 | BlockNode | B5 | 0x79fde8 | — |
| stmt_0 | StmtNode | load | 0x79fd44 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79fd44 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79fd48 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x79fd48 | 3 |
| expr_7 | ExprNode | None (ram, 0x79fd54, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x79fd4c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79fd4c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x79fd50 | 6 |
| expr_13 | ExprNode | None (ram, 0x79fde8, 1) | — | — |
| stmt_14 | StmtNode | load | 0x79fd54 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79fd54 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79fd68 | 9 |
| expr_19 | ExprNode | (unique, 0x10000069, 4) (unique, 0x10000019, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79fd68 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 4) (register, 0x5000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x79fd6c | 11 |
| expr_23 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x10000069, 4), (const, 0x3e000000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x79fd74 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79fd74 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79fd78 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79fd7c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79fd80 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79fd88 | 17 |
| expr_35 | ExprNode | (unique, 0x10000075, 4) (unique, 0x10000025, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79fd88 | 18 |
| expr_37 | ExprNode | (unique, 0x10000025, 4) (register, 0x5000, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x79fd8c | 19 |
| expr_39 | ExprNode | (unique, 0x10000079, 4) (unique, 0x10000075, 4), (const, 0x3e000000, 4) | — | — |
| stmt_40 | StmtNode | load | 0x79fd94 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79fd94 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79fda8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000081, 4) (unique, 0x10000031, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x79fda8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000031, 4) (register, 0x5000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x79fdac | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000081, 4), (const, 0x3e000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79fdac | 25 |
| expr_51 | ExprNode | (unique, 0x10000085, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_52 | StmtNode | call | 0x79fdcc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc4... | — | — |
| stmt_54 | StmtNode | assignment | 0x79fdcc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0xad, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x79fdcc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x1000006d, 4), (const, 0xad, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x79fdcc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x10000079, 4), (const, 0xad, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79fdcc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000085, 4), (const, 0xad, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x79fdd0 | 31 |
| expr_63 | ExprNode | None (ram, 0x79fde4, 1), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | store | 0x79fdd8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x79fdd8 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_68 | StmtNode | store | 0x79fddc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc5, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x79fddc | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x79fde0 | 36 |
| expr_73 | ExprNode | None (ram, 0x79fde8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x79fde4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x48, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x79fde8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffffc5, 1), (... | — | — |
| stmt_78 | StmtNode | return | 0x79fdf4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x79fdf4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79fd44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x79fd44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 2 | 0x79fd48 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x79fd48 | if ((unique, 0x31500, 1)) goto (ram, 0x79fd54, 1) |  | (ram, 0x79fd54, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x79fd4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x79fd4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x79fd50 | branch((ram, 0x79fde8, 1)) |  | (ram, 0x79fde8, 1) | inferred |
| 7 | 0x79fd54 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 8 | 0x79fd54 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x79fd68 | (unique, 0x10000069, 4) = int2float((unique, 0x10000019, 4)) | (unique, 0x10000069, 4) | (unique, 0x10000019, 4) | inferred |
| 10 | 0x79fd68 | (unique, 0x10000019, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000019, 4) | (register, 0x5000, 2) | inferred |
| 11 | 0x79fd6c | (unique, 0x1000006d, 4) = float_mult((unique, 0x10000069, 4), (const, 0x3e000000, 4)) | (unique, 0x1000006d, 4) | (unique, 0x10000069, 4), (const, 0x3e000000, 4) | inferred |
| 12 | 0x79fd74 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x79fd74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 14 | 0x79fd78 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 15 | 0x79fd7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 16 | 0x79fd80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 17 | 0x79fd88 | (unique, 0x10000075, 4) = int2float((unique, 0x10000025, 4)) | (unique, 0x10000075, 4) | (unique, 0x10000025, 4) | inferred |
| 18 | 0x79fd88 | (unique, 0x10000025, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000025, 4) | (register, 0x5000, 2) | inferred |
| 19 | 0x79fd8c | (unique, 0x10000079, 4) = float_mult((unique, 0x10000075, 4), (const, 0x3e000000, 4)) | (unique, 0x10000079, 4) | (unique, 0x10000075, 4), (const, 0x3e000000, 4) | inferred |
| 20 | 0x79fd94 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x79fd94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 22 | 0x79fda8 | (unique, 0x10000081, 4) = int2float((unique, 0x10000031, 4)) | (unique, 0x10000081, 4) | (unique, 0x10000031, 4) | inferred |
| 23 | 0x79fda8 | (unique, 0x10000031, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000031, 4) | (register, 0x5000, 2) | inferred |
| 24 | 0x79fdac | (unique, 0x176400, 4) = float_mult((unique, 0x10000081, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000081, 4), (const, 0x3e000000, 4) | inferred |
| 25 | 0x79fdac | (unique, 0x10000085, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (unique, 0x10000085, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 26 | 0x79fdcc | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), ... | inferred |
| 27 | 0x79fdcc | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0xad, 4) | inferred |
| 28 | 0x79fdcc | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x1000006d, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x1000006d, 4), (const, 0xad, 4) | inferred |
| 29 | 0x79fdcc | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x10000079, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x10000079, 4), (const, 0xad, 4) | inferred |
| 30 | 0x79fdcc | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000085, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000085, 4), (const, 0xad, 4) | inferred |
| 31 | 0x79fdd0 | if ((register, 0x4000, 1)) goto (ram, 0x79fde4, 1) |  | (ram, 0x79fde4, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x79fdd8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 33 | 0x79fdd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 34 | 0x79fddc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc5, 1) | exact |
| 35 | 0x79fddc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x79fde0 | branch((ram, 0x79fde8, 1)) |  | (ram, 0x79fde8, 1) | inferred |
| 37 | 0x79fde4 | (register, 0x4000, 1) = copy((const, 0x48, 1)) | (register, 0x4000, 1) | (const, 0x48, 1) | inferred |
| 38 | 0x79fde8 | (register, 0x4000, 1) = phi((unique, 0x4a100, 1), (stack, 0xffffffffffffffc5, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffc5, 1), (register, 0x... | inferred |
| 39 | 0x79fdf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x79fdf4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -59 | local_3b | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x79fd30\n0x79fd48"]
    BB1["Block 1\n0x79fd54\n0x79fdd0"]
    BB2["Block 2\n0x79fde4\n0x79fde4"]
    BB3["Block 3\n0x79fdd4\n0x79fde0"]
    BB4["Block 4\n0x79fd4c\n0x79fd50"]
    BB5["Block 5\n0x79fde8\n0x79fdf4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79fd30 | 0x79fd48 | 0 | 2 |
| 1 | 0x79fd54 | 0x79fdd0 | 1 | 2 |
| 2 | 0x79fde4 | 0x79fde4 | 1 | 1 |
| 3 | 0x79fdd4 | 0x79fde0 | 1 | 1 |
| 4 | 0x79fd4c | 0x79fd50 | 1 | 1 |
| 5 | 0x79fde8 | 0x79fdf4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x79fd30\n0x79fd4b"]
    BB1["Block 1\n0x79fd4c\n0x79fd53"]
    BB2["Block 2\n0x79fd54\n0x79fdd3"]
    BB3["Block 3\n0x79fdd4\n0x79fde3"]
    BB4["Block 4\n0x79fde4\n0x79fde7"]
    BB5["Block 5\n0x79fde8\n0x79fdf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79fd30 | 0x79fd4b | 7 |
| 1 | 0x79fd4c | 0x79fd53 | 2 |
| 2 | 0x79fd54 | 0x79fdd3 | 32 |
| 3 | 0x79fdd4 | 0x79fde3 | 4 |
| 4 | 0x79fde4 | 0x79fde7 | 1 |
| 5 | 0x79fde8 | 0x79fdf7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrainNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLightingFromCollision["GetLightingFromCollision"]
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    GetLightingFromCollision -->|"call"| ProcessVerticalLine_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x79fdcc` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885568` | — | — | INDIRECTION | No | Yes |
| `0x905e00` | — | — | DATA | No | Yes |

## Class Context: `CTrainNode`

```mermaid
classDiagram
    class CTrainNode {
        Int16 CoorX
        Int16 CoorY
        Int16 CoorZ
        UInt16 LengthFromStart
        uint8 lighting
        GetLightingFromCollision()
    }
    note "No inheritance relations found"
```

