# Function: `GetGroundLevel`

> **Qualified Name:** `CWaterLevel::GetGroundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bff84` |
| **Signature** | `bool GetGroundLevel(CVector * pos, float * groundZ, ColData * pColData, float H)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x7bff84` .. `0x7c0027` |

## Function Metadata

**Comment:**

WaterLevel.cpp:5052
DWARF DIE: 11e9eb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bff84
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool GetGroundLevel(CVector * pos, float * groundZ, ColData * pColData, float H)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: float * | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: ColData * | ColData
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
 */

/* WaterLevel.cpp:5052
   DWARF DIE: 11e9eb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWaterLevel::GetGroundLevel(CVector *pos,float *groundZ,ColData *pColData,float H)

{
  bool bVar1;
  bool bVar2;
  CVector local_68;
  CEntity *pCStack_58;
  CColPoint CStack_50;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???] */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_68.super_RwV3d.x = (pos->super_RwV3d).x + 0.0;
  local_68.super_RwV3d.y = (pos->super_RwV3d).y + 0.0;
  local_68.super_RwV3d.z = (pos->super_RwV3d).z + H;
  bVar1 = CWorld::ProcessVerticalLine
                    (&local_68,-H,&CStack_50,&pCStack_58,true,false,false,false,true,false,
                     (CStoredCollPoly *)0x0);
  bVar2 = false;
  if (bVar1) {
    *groundZ = CStack_50.m_vecPosition.super_RwV3d.z;
    if (pColData != (ColData *)0x0) {
      pColData->m_nSurfaceType = CStack_50.m_dataB.m_nSurfaceType;
      pColData->m_nPieceType = CStack_50.m_dataB.m_nPieceType;
    }
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bff94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 1 | `0x7bff94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7bff94` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7bff94` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7bff94` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7bff94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000002b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7bff98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7bff98` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7bff98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7bffa8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 10 | `0x7bffac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 11 | `0x7bffb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 12 | `0x7bffb4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 13 | `0x7bffb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7bffbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7bffc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7bffe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 17 | `0x7bffe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7bffe8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5040, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7bffe8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5060, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7bffe8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7bffe8` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7bffe8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bfff0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x7bfff4` | **CBRANCH** | `` | `(ram, 0x7c0018, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7bfffc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 26 | `0x7c0000` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x7c0000` | **CBRANCH** | `` | `(ram, 0x7c0014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7c0008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 29 | `0x7c0008` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7c0010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd4, 1)` | Store value to memory address |
| 31 | `0x7c0010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7c0014` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x7c0018` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c0024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x7c0024` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groundZ | (register, 0x4008, 8) | ? | — | 122 | 122 | 0 |
| pos | (register, 0x4000, 8) | ? | — | 266 | 269 | 3 |
| H | (register, 0x5000, 4) | ? | — | 56 | 61 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 109 | 117 | 8 |
| bVar2 | (register, 0x4000, 1) | ? | — | 184 | 265 | 81 |
| bVar2 | (register, 0x4000, 1) | ? | — | 263 | 265 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 264 | 265 | 1 |
| pColData | (register, 0x4010, 8) | ? | — | 123 | 275 | 152 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 254 | 254 | 0 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 122 | 254 | 132 |
| local_68 | (register, 0x5020, 4) | ? | — | 46 | 251 | 205 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 251 | 251 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groundZ | float * | 1 |
| pos | CVector * | 1 |
| H | float | 1 |
| pColData | ColData * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x7c0018 | COPY@0x7c0024 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 23

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bff84 | — |
| block_1 | BlockNode | B1 | 0x7bfff8 | — |
| block_2 | BlockNode | B2 | 0x7c0004 | — |
| block_3 | BlockNode | B3 | 0x7c0014 | — |
| block_4 | BlockNode | B4 | 0x7c0018 | — |
| stmt_0 | StmtNode | load | 0x7bff94 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7bff94 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bff94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bff94 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bff94 | 4 |
| expr_9 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bff94 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000002b, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7bff98 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bff98 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bff98 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bffa8 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bffac | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bffb0 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bffb4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bffb8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bffbc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bffc0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7bffe8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x7bffe8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5020, 4), (const, 0x6d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bffe8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5040, 4), (const, 0x6d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bffe8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5060, 4), (const, 0x6d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bffe8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bffe8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd3, 1) (stack, 0xffffffffffffffd3, 1), (const, 0x6d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bffe8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x6d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bfff0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7bfff4 | 24 |
| expr_49 | ExprNode | None (ram, 0x7c0018, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | store | 0x7bfffc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c0000 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7c0000 | 27 |
| expr_55 | ExprNode | None (ram, 0x7c0014, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | store | 0x7c0008 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (stack, 0xffffffffffffffd3, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c0008 | 29 |
| expr_59 | ExprNode | (unique, 0x10000063, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7c0010 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c0010 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c0014 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c0018 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | return | 0x7c0024 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c0024 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bff94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 1 | 0x7bff94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7bff94 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7bff94 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7bff94 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7bff94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000002b, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7bff98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7bff98 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7bff98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7bffa8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7bffac | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7bffb0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x7bffb4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x7bffb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 14 | 0x7bffbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 15 | 0x7bffc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 16 | 0x7bffe8 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 17 | 0x7bffe8 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5020, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5020, 4), (const, 0x6d, 4) | inferred |
| 18 | 0x7bffe8 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5040, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5040, 4), (const, 0x6d, 4) | inferred |
| 19 | 0x7bffe8 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5060, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5060, 4), (const, 0x6d, 4) | inferred |
| 20 | 0x7bffe8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4) | inferred |
| 21 | 0x7bffe8 | (stack, 0xffffffffffffffd3, 1) = indirect((stack, 0xffffffffffffffd3, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd3, 1) | (stack, 0xffffffffffffffd3, 1), (const, 0x6d, 4) | inferred |
| 22 | 0x7bffe8 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x6d, 4) | inferred |
| 23 | 0x7bfff0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x7bfff4 | if ((register, 0x4000, 1)) goto (ram, 0x7c0018, 1) |  | (ram, 0x7c0018, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x7bfffc | *((register, 0x4008, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffffb... | exact |
| 26 | 0x7c0000 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7c0000 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0014, 1) |  | (ram, 0x7c0014, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x7c0008 | *((unique, 0x10000063, 8)) = (stack, 0xffffffffffffffd3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (stack, 0xfffffffffffff... | exact |
| 29 | 0x7c0008 | (unique, 0x10000063, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7c0010 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd4, 1) | exact |
| 31 | 0x7c0010 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 32 | 0x7c0014 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x7c0018 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x7c0024 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x7c0024 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -45 | local_2d | undefined1 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7bff84\n0x7bfff4"]
    BB1["Block 1\n0x7bfff8\n0x7c0000"]
    BB2["Block 2\n0x7c0004\n0x7c0010"]
    BB3["Block 3\n0x7c0014\n0x7c0014"]
    BB4["Block 4\n0x7c0018\n0x7c0024"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bff84 | 0x7bfff4 | 0 | 2 |
| 1 | 0x7bfff8 | 0x7c0000 | 1 | 2 |
| 2 | 0x7c0004 | 0x7c0010 | 1 | 1 |
| 3 | 0x7c0014 | 0x7c0014 | 2 | 1 |
| 4 | 0x7c0018 | 0x7c0024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7bff84\n0x7bfff7"]
    BB1["Block 1\n0x7bfff8\n0x7c0003"]
    BB2["Block 2\n0x7c0004\n0x7c0013"]
    BB3["Block 3\n0x7c0014\n0x7c0017"]
    BB4["Block 4\n0x7c0018\n0x7c0027"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bff84 | 0x7bfff7 | 29 |
| 1 | 0x7bfff8 | 0x7c0003 | 3 |
| 2 | 0x7c0004 | 0x7c0013 | 4 |
| 3 | 0x7c0014 | 0x7c0017 | 1 |
| 4 | 0x7c0018 | 0x7c0027 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groundZ | float * |
| parameter | pos | CVector * |
| parameter | H | float |
| parameter | pColData | ColData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGroundLevel["GetGroundLevel"]
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    GetGroundLevel -->|"call"| ProcessVerticalLine_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7bffe8` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ef0` | — | — | INDIRECTION | No | Yes |
| `0x908850` | — | — | DATA | No | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

