# Function: `GetGroundLevel_WS`

> **Qualified Name:** `CWaterLevel::GetGroundLevel_WS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0028` |
| **Signature** | `bool GetGroundLevel_WS(CVector * pos, float * groundZ, ColData * pColData, float H)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x7c0028` .. `0x7c010f` |

## Function Metadata

**Comment:**

WaterLevel.cpp:5082
DWARF DIE: 11e9fd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0028
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool GetGroundLevel_WS(CVector * pos, float * groundZ, ColData * pColData, float H)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: bool | bool
 * TYPE: float * | float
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
 * TYPE: CVector * | CVector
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
 * TYPE: ColData * | ColData
 */

/* WaterLevel.cpp:5082
   DWARF DIE: 11e9fd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWaterLevel::GetGroundLevel_WS(CVector *pos,float *groundZ,ColData *pColData,float H)

{
  bool bVar1;
  bool bVar2;
  CVector local_68;
  CEntity *pCStack_58;
  CColPoint CStack_50;
  
                    /* Begin: inline bool IsLocationOutOfWorldBounds_WS(CVector * pos, int32
                       nBorderValue)
                       Unresolved local var: int32 nSectorX@[???]
                       Unresolved local var: int32 nSectorY@[???] */
  local_68.super_RwV3d.x = (pos->super_RwV3d).x;
  if (((uint)(int)(local_68.super_RwV3d.x / 50.0 + 60.0) < 0x78) &&
     (local_68.super_RwV3d.y = (pos->super_RwV3d).y,
     (uint)(int)(local_68.super_RwV3d.y / 50.0 + 60.0) < 0x78)) {
                    /* Begin: inline bool GetGroundLevel(CVector * pos, float * groundZ, ColData *
                       pColData, float H)
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_68.super_RwV3d.x = local_68.super_RwV3d.x + 0.0;
    local_68.super_RwV3d.y = local_68.super_RwV3d.y + 0.0;
    local_68.super_RwV3d.z = (pos->super_RwV3d).z + H;
    bVar2 = CWorld::ProcessVerticalLine
                      (&local_68,-H,&CStack_50,&pCStack_58,true,false,false,false,true,false,
                       (CStoredCollPoly *)0x0);
    bVar1 = false;
    if (bVar2) {
      *groundZ = CStack_50.m_vecPosition.super_RwV3d.z;
      if (pColData != (ColData *)0x0) {
        pColData->m_nSurfaceType = CStack_50.m_dataB.m_nSurfaceType;
        pColData->m_nPieceType = CStack_50.m_dataB.m_nPieceType;
      }
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c003c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 1 | `0x7c003c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c003c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c0050` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 4 | `0x7c0058` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 5 | `0x7c005c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 6 | `0x7c0064` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000094, 4), (const, 0x78, 4)` | Unsigned integer less-than (<) |
| 7 | `0x7c0064` | **CBRANCH** | `` | `(ram, 0x7c0080, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7c0064` | **CAST** | `(unique, 0x10000094, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 9 | `0x7c0068` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7c0068` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c0068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000034, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7c006c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 13 | `0x7c0070` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 14 | `0x7c0074` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 15 | `0x7c007c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000098, 4), (const, 0x78, 4)` | Unsigned integer less-than (<) |
| 16 | `0x7c007c` | **CBRANCH** | `` | `(ram, 0x7c0094, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7c007c` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 18 | `0x7c0080` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x7c0084` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x0, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7c0090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x7c0090` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 22 | `0x7c0094` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7c0094` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7c0094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7c009c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 26 | `0x7c00a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 27 | `0x7c00a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 28 | `0x7c00ac` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 29 | `0x7c00b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7c00b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7c00b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7c00dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 33 | `0x7c00dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c00dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5040, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c00dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c00dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c00dc` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c00dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c00e4` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x7c00e8` | **CBRANCH** | `` | `(ram, 0x7c0084, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7c00f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 42 | `0x7c00f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x7c00f4` | **CBRANCH** | `` | `(ram, 0x7c0108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7c00fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 45 | `0x7c00fc` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7c0104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd4, 1)` | Store value to memory address |
| 47 | `0x7c0104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7c0108` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x7c010c` | **BRANCH** | `` | `(ram, 0x7c0084, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x0, 1) | ? | — | 450 | 452 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 294 | 452 | 158 |
| bVar1 | (register, 0x4000, 1) | ? | — | 449 | 452 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 451 | 452 | 1 |
| groundZ | (register, 0x4008, 8) | ? | — | 209 | 209 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 196 | 204 | 8 |
| local_68 | (register, 0x5020, 4) | ? | — | 133 | 428 | 295 |
| local_68 | (register, 0x5020, 4) | ? | — | 22 | 133 | 111 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 428 | 428 | 0 |
| pos | (register, 0x4000, 8) | ? | — | 455 | 458 | 3 |
| H | (register, 0x5000, 4) | ? | — | 147 | 152 | 5 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 434 | 434 | 0 |
| CStack_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 209 | 434 | 225 |
| pColData | (register, 0x4010, 8) | ? | — | 210 | 464 | 254 |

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
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x7c0084 | COPY@0x7c0090 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 28

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0028 | — |
| block_1 | BlockNode | B1 | 0x7c0068 | — |
| block_2 | BlockNode | B2 | 0x7c0094 | — |
| block_3 | BlockNode | B3 | 0x7c00ec | — |
| block_4 | BlockNode | B4 | 0x7c00f8 | — |
| block_5 | BlockNode | B5 | 0x7c0108 | — |
| block_6 | BlockNode | B6 | 0x7c0080 | — |
| block_7 | BlockNode | B7 | 0x7c0084 | — |
| stmt_0 | StmtNode | load | 0x7c003c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c003c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c003c | 2 |
| expr_5 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0050 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0058 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c005c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c0064 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000094, 4), (const, 0x78, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7c0064 | 7 |
| expr_15 | ExprNode | None (ram, 0x7c0080, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0064 | 8 |
| expr_17 | ExprNode | (unique, 0x10000094, 4) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7c0068 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c0068 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c0068 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000034, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c006c | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0070 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c0074 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c007c | 15 |
| expr_31 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000098, 4), (const, 0x78, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7c007c | 16 |
| expr_33 | ExprNode | None (ram, 0x7c0094, 1), (unique, 0x2000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c007c | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 4) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c0080 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c0084 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x0, 1), (register, 0x4... | — | — |
| stmt_40 | StmtNode | return | 0x7c0090 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c0090 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7c0094 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c0094 | 23 |
| expr_47 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c0094 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c009c | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c00a0 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c00a8 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c00ac | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c00b0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c00b4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c00b8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7c00dc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x7c00dc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5020, 4), (const, 0xc4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c00dc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5040, 4), (const, 0xc4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c00dc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0xc4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c00dc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c00dc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd3, 1) (stack, 0xffffffffffffffd3, 1), (const, 0xc4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c00dc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0xc4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c00e4 | 39 |
| expr_79 | ExprNode | (unique, 0x0, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x7c00e8 | 40 |
| expr_81 | ExprNode | None (ram, 0x7c0084, 1), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | store | 0x7c00f0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c00f4 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x7c00f4 | 43 |
| expr_87 | ExprNode | None (ram, 0x7c0108, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | store | 0x7c00fc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (stack, 0xffffffffffffffd3, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c00fc | 45 |
| expr_91 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7c0104 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd4, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c0104 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c0108 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x7c010c | 49 |
| expr_99 | ExprNode | None (ram, 0x7c0084, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c003c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 1 | 0x7c003c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c003c | (unique, 0x1000007c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7c0050 | (register, 0x5040, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 4 | 0x7c0058 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 5 | 0x7c005c | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 6 | 0x7c0064 | (unique, 0x1d00, 1) = int_less((unique, 0x10000094, 4), (const, 0x78, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000094, 4), (const, 0x78, 4) | inferred |
| 7 | 0x7c0064 | if ((unique, 0x1d00, 1)) goto (ram, 0x7c0080, 1) |  | (ram, 0x7c0080, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x7c0064 | (unique, 0x10000094, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000094, 4) | (register, 0x4040, 4) | inferred |
| 9 | 0x7c0068 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7c0068 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7c0068 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000034, 8), (const, 0x4, 8) | inferred |
| 12 | 0x7c006c | (register, 0x5060, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 13 | 0x7c0070 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 14 | 0x7c0074 | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 15 | 0x7c007c | (unique, 0x2000, 1) = int_less((unique, 0x10000098, 4), (const, 0x78, 4)) | (unique, 0x2000, 1) | (unique, 0x10000098, 4), (const, 0x78, 4) | inferred |
| 16 | 0x7c007c | if ((unique, 0x2000, 1)) goto (ram, 0x7c0094, 1) |  | (ram, 0x7c0094, 1), (unique, 0x2000, 1) | inferred |
| 17 | 0x7c007c | (unique, 0x10000098, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000098, 4) | (register, 0x4040, 4) | inferred |
| 18 | 0x7c0080 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x7c0084 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x0, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x0, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x7c0090 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x7c0090 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x7c0094 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7c0094 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7c0094 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7c009c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 26 | 0x7c00a0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7c00a8 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x7c00ac | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x7c00b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 30 | 0x7c00b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 31 | 0x7c00b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 32 | 0x7c00dc | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 33 | 0x7c00dc | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5020, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5020, 4), (const, 0xc4, 4) | inferred |
| 34 | 0x7c00dc | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5040, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5040, 4), (const, 0xc4, 4) | inferred |
| 35 | 0x7c00dc | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0xc4, 4) | inferred |
| 36 | 0x7c00dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4) | inferred |
| 37 | 0x7c00dc | (stack, 0xffffffffffffffd3, 1) = indirect((stack, 0xffffffffffffffd3, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffd3, 1) | (stack, 0xffffffffffffffd3, 1), (const, 0xc4, 4) | inferred |
| 38 | 0x7c00dc | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0xc4, 4) | inferred |
| 39 | 0x7c00e4 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x7c00e8 | if ((register, 0x4000, 1)) goto (ram, 0x7c0084, 1) |  | (ram, 0x7c0084, 1), (register, 0x4000, 1) | inferred |
| 41 | 0x7c00f0 | *((register, 0x4008, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffffb... | exact |
| 42 | 0x7c00f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7c00f4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0108, 1) |  | (ram, 0x7c0108, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x7c00fc | *((unique, 0x1000006c, 8)) = (stack, 0xffffffffffffffd3, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (stack, 0xfffffffffffff... | exact |
| 45 | 0x7c00fc | (unique, 0x1000006c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7c0104 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd4, 1) | exact |
| 47 | 0x7c0104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 48 | 0x7c0108 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x7c010c | branch((ram, 0x7c0084, 1)) |  | (ram, 0x7c0084, 1) | inferred |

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

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0028\n0x7c0064"]
    BB1["Block 1\n0x7c0068\n0x7c007c"]
    BB2["Block 2\n0x7c0094\n0x7c00e8"]
    BB3["Block 3\n0x7c00ec\n0x7c00f4"]
    BB4["Block 4\n0x7c00f8\n0x7c0104"]
    BB5["Block 5\n0x7c0108\n0x7c010c"]
    BB6["Block 6\n0x7c0080\n0x7c0080"]
    BB7["Block 7\n0x7c0084\n0x7c0090"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0028 | 0x7c0064 | 0 | 2 |
| 1 | 0x7c0068 | 0x7c007c | 1 | 2 |
| 2 | 0x7c0094 | 0x7c00e8 | 1 | 2 |
| 3 | 0x7c00ec | 0x7c00f4 | 1 | 2 |
| 4 | 0x7c00f8 | 0x7c0104 | 1 | 1 |
| 5 | 0x7c0108 | 0x7c010c | 2 | 1 |
| 6 | 0x7c0080 | 0x7c0080 | 2 | 1 |
| 7 | 0x7c0084 | 0x7c0090 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0028\n0x7c0067"]
    BB1["Block 1\n0x7c0068\n0x7c007f"]
    BB2["Block 2\n0x7c0080\n0x7c0083"]
    BB3["Block 3\n0x7c0084\n0x7c0093"]
    BB4["Block 4\n0x7c0094\n0x7c00eb"]
    BB5["Block 5\n0x7c00ec\n0x7c00f7"]
    BB6["Block 6\n0x7c00f8\n0x7c0107"]
    BB7["Block 7\n0x7c0108\n0x7c010f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0028 | 0x7c0067 | 16 |
| 1 | 0x7c0068 | 0x7c007f | 6 |
| 2 | 0x7c0080 | 0x7c0083 | 1 |
| 3 | 0x7c0084 | 0x7c0093 | 4 |
| 4 | 0x7c0094 | 0x7c00eb | 22 |
| 5 | 0x7c00ec | 0x7c00f7 | 3 |
| 6 | 0x7c00f8 | 0x7c0107 | 4 |
| 7 | 0x7c0108 | 0x7c010f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    GetGroundLevel_WS["GetGroundLevel_WS"]
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    GetGroundLevel_WS -->|"call"| ProcessVerticalLine_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7c00dc` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ef8` | — | — | INDIRECTION | No | Yes |
| `0x908870` | — | — | DATA | No | Yes |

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

