# Function: `FindZCoorForPed`

> **Qualified Name:** `CPedPlacement::FindZCoorForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bfc3c` |
| **Signature** | `bool FindZCoorForPed(CVector * pCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedPlacement` |
| **Class** | `CPedPlacement` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x6bfc3c` .. `0x6bfd57` |

## Function Metadata

**Comment:**

pedplacement.cpp:115
DWARF DIE: df0594
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bfc3c
 * Qualified namespace: CPedPlacement
 * Class / struct (namespace): CPedPlacement
 * Signature: bool FindZCoorForPed(CVector * pCoors)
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
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* pedplacement.cpp:115
   DWARF DIE: df0594
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedPlacement::FindZCoorForPed(CVector *pCoors)

{
  bool bVar1;
  float fVar2;
  CVector local_70;
  CColPoint CStack_60;
  CEntity *pCStack_18;
  
                    /* Unresolved local var: float Z2@[???]
                       Unresolved local var: float Z1@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector vecLineStart@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: CVector vecLineEnd@[???] */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar2 = (pCoors->super_RwV3d).z;
  local_70.super_RwV3d.x = (pCoors->super_RwV3d).x + 0.0;
  local_70.super_RwV3d.y = (pCoors->super_RwV3d).y + 0.0;
  local_70.super_RwV3d.z = fVar2 + 0.5;
  bVar1 = CWorld::ProcessVerticalLine
                    (&local_70,fVar2 + -100.0,&CStack_60,&pCStack_18,true,true,false,false,true,
                     false,(CStoredCollPoly *)0x0);
  local_70.super_RwV3d.x = local_70.super_RwV3d.x + 0.1;
  local_70.super_RwV3d.y = local_70.super_RwV3d.y + 0.1;
  if (!bVar1) {
    CStack_60.m_vecPosition.super_RwV3d.z = -100.0;
  }
  CWorld::ProcessVerticalLine
            (&local_70,(pCoors->super_RwV3d).z + -100.0,&CStack_60,&pCStack_18,true,true,false,false
             ,true,false,(CStoredCollPoly *)0x0);
  if (-99.0 < CStack_60.m_vecPosition.super_RwV3d.z) {
    (pCoors->super_RwV3d).z = CStack_60.m_vecPosition.super_RwV3d.z + 1.0;
  }
  return -99.0 < CStack_60.m_vecPosition.super_RwV3d.z;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bfc54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 1 | `0x6bfc54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x6bfc54` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bfc54` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bfc54` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bfc54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000065, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bfc5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6bfc5c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bfc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bfc60` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 10 | `0x6bfc6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 11 | `0x6bfc70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 12 | `0x6bfc74` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 13 | `0x6bfc7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xc2c80000, 4)` | Floating-point addition |
| 14 | `0x6bfc80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bfc84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bfc88` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bfcac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 18 | `0x6bfcac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5020, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6bfcac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6bfcac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6bfcac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6bfcc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bfcc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 24 | `0x6bfcd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6bfcd8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bfce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 27 | `0x6bfce8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6bfce8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6bfce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6bfcf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point addition |
| 31 | `0x6bfd00` | **CBRANCH** | `` | `(ram, 0x6bfd04, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6bfd00` | **BOOL_NEGATE** | `(unique, 0x10000057, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 33 | `0x6bfd00` | **COPY** | `(unique, 0x100000fd, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 34 | `0x6bfd00` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 35 | `0x6bfd04` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000101, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6bfd0c` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 37 | `0x6bfd0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6bfd0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6bfd0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6bfd30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc2c60000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 41 | `0x6bfd30` | **CBRANCH** | `` | `(ram, 0x6bfd44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6bfd38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 43 | `0x6bfd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x6bfd40` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6bfd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6bfd44` | **FLOAT_LESS** | `(unique, 0x10000050, 1)` | `(const, 0xc2c60000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 47 | `0x6bfd54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x6bfd54` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000050, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (register, 0x5000, 4) | ? | — | 169 | 533 | 364 |
| local_70 | (register, 0x5000, 4) | ? | — | 62 | 532 | 470 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 169 | 532 | 363 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 533 | 533 | 0 |
| CStack_60 | (unique, 0x100000fd, 4) | ? | — | 506 | 574 | 68 |
| CStack_60 | (unique, 0x10000101, 4) | ? | — | 506 | 575 | 69 |
| CStack_60 | (register, 0x5120, 4) | ? | — | 275 | 519 | 244 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 536 | 536 | 0 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 536 | 574 | 38 |
| pCoors | (register, 0x4000, 8) | ? | — | 554 | 567 | 13 |
| fVar2 | (register, 0x5060, 4) | ? | — | 35 | 76 | 41 |
| bVar1 | (register, 0x4000, 1) | ? | — | 113 | 548 | 435 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_60 | (register, 0x5120, 4) | 0x6bfd04 | FLOAT_LESS@0x6bfd30, FLOAT_ADD@0x6bfd38, FLOAT_LESS@0x6bfd44 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bfc3c | — |
| block_1 | BlockNode | B1 | 0x6bfd00 | — |
| block_2 | BlockNode | B2 | 0x6bfd04 | — |
| block_3 | BlockNode | B3 | 0x6bfd34 | — |
| block_4 | BlockNode | B4 | 0x6bfd44 | — |
| stmt_0 | StmtNode | load | 0x6bfc54 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6bfc54 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bfc54 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bfc54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bfc54 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bfc54 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000065, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6bfc5c | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bfc5c | 7 |
| expr_15 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bfc5c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bfc60 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bfc6c | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bfc70 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bfc74 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bfc7c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bfc80 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bfc84 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bfc88 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6bfcac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x6bfcac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5020, 4), (const, 0x71, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bfcac | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0x71, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bfcac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x71, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bfcac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x71, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bfcc4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bfcc8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bfcd4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bfcd8 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bfce0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_54 | StmtNode | load | 0x6bfce8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bfce8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bfce8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bfcf8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6bfd00 | 31 |
| expr_63 | ExprNode | None (ram, 0x6bfd04, 1), (unique, 0x10000057, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bfd00 | 32 |
| expr_65 | ExprNode | (unique, 0x10000057, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bfd00 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fd, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bfd00 | 34 |
| expr_69 | ExprNode | (unique, 0x10000101, 4) (register, 0x5100, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bfd04 | 35 |
| expr_71 | ExprNode | (register, 0x5120, 4) (unique, 0x100000fd, 4), (unique, 0x10000101, 4) | — | — |
| stmt_72 | StmtNode | call | 0x6bfd0c | 36 |
| expr_73 | ExprNode | None (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_74 | StmtNode | assignment | 0x6bfd0c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xd6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bfd0c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0xd6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bfd0c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bfd30 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (const, 0xc2c60000, 4), (register, 0x5120, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6bfd30 | 41 |
| expr_83 | ExprNode | None (ram, 0x6bfd44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bfd38 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x3f800000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x6bfd40 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bfd40 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bfd40 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bfd44 | 46 |
| expr_93 | ExprNode | (unique, 0x10000050, 1) (const, 0xc2c60000, 4), (register, 0x5120, 4) | — | — |
| stmt_94 | StmtNode | return | 0x6bfd54 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bfd54 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (unique, 0x10000050, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bfc54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 1 | 0x6bfc54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x6bfc54 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bfc54 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bfc54 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6bfc54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000065, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6bfc5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6bfc5c | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6bfc5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6bfc60 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 10 | 0x6bfc6c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 11 | 0x6bfc70 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6bfc74 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 13 | 0x6bfc7c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0xc2c80000, 4) | inferred |
| 14 | 0x6bfc80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 15 | 0x6bfc84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 16 | 0x6bfc88 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 17 | 0x6bfcac | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 18 | 0x6bfcac | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5020, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5020, 4), (const, 0x71, 4) | inferred |
| 19 | 0x6bfcac | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x71, 4) | inferred |
| 20 | 0x6bfcac | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x71, 4) | inferred |
| 21 | 0x6bfcac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x71, 4) | inferred |
| 22 | 0x6bfcc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 23 | 0x6bfcc8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff90, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3dcccccd, 4) | inferred |
| 24 | 0x6bfcd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 25 | 0x6bfcd8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 26 | 0x6bfce0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff94, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3dcccccd, 4) | inferred |
| 27 | 0x6bfce8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6bfce8 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6bfce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6bfcf8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 31 | 0x6bfd00 | if ((unique, 0x10000057, 1)) goto (ram, 0x6bfd04, 1) |  | (ram, 0x6bfd04, 1), (unique, 0x10000057, 1) | inferred |
| 32 | 0x6bfd00 | (unique, 0x10000057, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000057, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x6bfd00 | (unique, 0x100000fd, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100000fd, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 34 | 0x6bfd00 | (unique, 0x10000101, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000101, 4) | (register, 0x5100, 4) | inferred |
| 35 | 0x6bfd04 | (register, 0x5120, 4) = phi((unique, 0x100000fd, 4), (unique, 0x10000101, 4)) | (register, 0x5120, 4) | (unique, 0x100000fd, 4), (unique, 0x10000101, 4) | inferred |
| 36 | 0x6bfd0c | (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 37 | 0x6bfd0c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xd6, 4) | inferred |
| 38 | 0x6bfd0c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0xd6, 4) | inferred |
| 39 | 0x6bfd0c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd6, 4) | inferred |
| 40 | 0x6bfd30 | (unique, 0x2b00, 1) = float_less((const, 0xc2c60000, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0xc2c60000, 4), (register, 0x5120, 4) | inferred |
| 41 | 0x6bfd30 | if ((unique, 0x2b00, 1)) goto (ram, 0x6bfd44, 1) |  | (ram, 0x6bfd44, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x6bfd38 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 43 | 0x6bfd40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x6bfd40 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6bfd40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6bfd44 | (unique, 0x10000050, 1) = float_less((const, 0xc2c60000, 4), (register, 0x5120, 4)) | (unique, 0x10000050, 1) | (const, 0xc2c60000, 4), (register, 0x5120, 4) | inferred |
| 47 | 0x6bfd54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x6bfd54 | (register, 0x4000, 1) = copy((unique, 0x10000050, 1)) | (register, 0x4000, 1) | (unique, 0x10000050, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfc3c\n0x6bfd00"]
    BB1["Block 1\n0x6bfd00\n0x6bfd00"]
    BB2["Block 2\n0x6bfd04\n0x6bfd30"]
    BB3["Block 3\n0x6bfd34\n0x6bfd40"]
    BB4["Block 4\n0x6bfd44\n0x6bfd54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bfc3c | 0x6bfd00 | 0 | 2 |
| 1 | 0x6bfd00 | 0x6bfd00 | 1 | 1 |
| 2 | 0x6bfd04 | 0x6bfd30 | 2 | 2 |
| 3 | 0x6bfd34 | 0x6bfd40 | 1 | 1 |
| 4 | 0x6bfd44 | 0x6bfd54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfc3c\n0x6bfd33"]
    BB1["Block 1\n0x6bfd34\n0x6bfd43"]
    BB2["Block 2\n0x6bfd44\n0x6bfd57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bfc3c | 0x6bfd33 | 62 |
| 1 | 0x6bfd34 | 0x6bfd43 | 4 |
| 2 | 0x6bfd44 | 0x6bfd57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindZCoorForPed["FindZCoorForPed"]
    FindZCoorForPed_caller["FindZCoorForPed"]
    FindZCoorForPed_caller --> FindZCoorForPed
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    FindZCoorForPed -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    FindZCoorForPed -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6bfcac` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6bfd0c` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948290` | — | — | DATA | No | Yes |
| `0x32e3cc` | CPedPlacement::FindZCoorForPed | CPedPlacement | COMPUTED_CALL | Yes | Yes |
| `0x87deb8` | — | — | INDIRECTION | No | Yes |
| `0x8e7170` | — | — | DATA | No | Yes |

## Class Context: `CPedPlacement`

```mermaid
classDiagram
    class CPedPlacement {
        undefined ?
        IsPositionClearOfCars()
        FindZCoorForPed()
        IsPositionClearForPed()
        IsPositionClearForPed()
        IsPositionClearOfCars()
    }
    note "No inheritance relations found"
```

