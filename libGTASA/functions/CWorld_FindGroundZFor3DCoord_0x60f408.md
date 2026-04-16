# Function: `FindGroundZFor3DCoord`

> **Qualified Name:** `CWorld::FindGroundZFor3DCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60f408` |
| **Signature** | `float FindGroundZFor3DCoord(float x, float y, float z, bool * pBool, CEntity * * ppEnt)` |
| **Return Type** | `float` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x60f408` .. `0x60f4a3` |

## Function Metadata

**Comment:**

World.cpp:3387
DWARF DIE: adaa80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60f408
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: float FindGroundZFor3DCoord(float x, float y, float z, bool * pBool, CEntity * * ppEnt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x60a700 | CWorld
 * TYPE: bool | bool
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
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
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

/* World.cpp:3387
   DWARF DIE: adaa80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CWorld::FindGroundZFor3DCoord(float x,float y,float z,bool *pBool,CEntity **ppEnt)

{
  bool bVar1;
  CEntity *local_68;
  CColPoint CStack_60;
  CVector local_30;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???]
                       Unresolved local var: bool ReturnValue@[???] */
  local_30.super_RwV3d.x = x;
  local_30.super_RwV3d.y = y;
  local_30.super_RwV3d.z = z;
  bVar1 = ProcessVerticalLine(&local_30,-1000.0,&CStack_60,&local_68,true,false,false,false,false,
                              false,(CStoredCollPoly *)0x0);
  if (bVar1) {
    if (pBool != (bool *)0x0) {
      *pBool = true;
    }
    if (ppEnt != (CEntity **)0x0) {
      *ppEnt = local_68;
    }
  }
  else {
    if (pBool != (bool *)0x0) {
      *pBool = false;
    }
    CStack_60.m_vecPosition.super_RwV3d.z = 0.0;
    if (ppEnt != (CEntity **)0x0) {
      *ppEnt = (CEntity *)0x0;
    }
  }
  return CStack_60.m_vecPosition.super_RwV3d.z;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60f42c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x60f430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60f434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60f458` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60a700, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), (u...` | Direct function call |
| 4 | `0x60f458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x60f458` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x60f458` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000045, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x60f458` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000049, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x60f458` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000004d, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x60f458` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x60f458` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x60f458` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 12 | `0x60f45c` | **CBRANCH** | `` | `(ram, 0x60f480, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x60f460` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x60f460` | **CBRANCH** | `` | `(ram, 0x60f46c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x60f468` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x60f46c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x60f46c` | **CBRANCH** | `` | `(ram, 0x60f478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x60f474` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 19 | `0x60f480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x60f480` | **CBRANCH** | `` | `(ram, 0x60f488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x60f484` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x60f488` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x60f48c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x60f48c` | **CBRANCH** | `` | `(ram, 0x60f494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x60f490` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x60f494` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x60f4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 67 | 72 | 5 |
| CStack_60 | (register, 0x5000, 4) | ? | — | 112 | 182 | 70 |
| CStack_60 | (register, 0x5000, 4) | ? | — | 120 | 182 | 62 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 205 | 205 | 0 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 182 | 205 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 204 | 204 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 84 | 204 | 120 |
| x | (register, 0x5000, 4) | ? | — | 220 | 220 | 0 |
| z | (register, 0x5040, 4) | ? | — | 222 | 222 | 0 |
| y | (register, 0x5020, 4) | ? | — | 221 | 221 | 0 |
| ppEnt | (register, 0x4008, 8) | ? | — | 79 | 129 | 50 |
| pBool | (register, 0x4000, 8) | ? | — | 73 | 118 | 45 |
| local_30 | (unique, 0x10000045, 4) | ? | — | 206 | 220 | 14 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 206 | 206 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| z | float | 1 |
| y | float | 1 |
| ppEnt | CEntity * * | 1 |
| pBool | bool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CStack_60 | /DWARF/ColPoint.h/CColPoint pack() Structure CColPoint {    0   CVector   12   m_vecPosition   ""    12   float   4   pad   ""    16   CVector   12   m_vecNormal   ""    28   float   4   pad2   ""    32   ColData   3   m_dataA   ""    35   ColData   3   m_dataB   ""    40   float   4   m_fDepth   "" } Length: 44 Alignment: 4  | (register, 0x5000, 4) |
| CStack_60 | /DWARF/ColPoint.h/CColPoint pack() Structure CColPoint {    0   CVector   12   m_vecPosition   ""    12   float   4   pad   ""    16   CVector   12   m_vecNormal   ""    28   float   4   pad2   ""    32   ColData   3   m_dataA   ""    35   ColData   3   m_dataB   ""    40   float   4   m_fDepth   "" } Length: 44 Alignment: 4  | (register, 0x5000, 4) |
| x | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_60 | (register, 0x5000, 4) | 0x60f494 | RETURN@0x60f4a0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 28

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60f408 | — |
| block_1 | BlockNode | B1 | 0x60f480 | — |
| block_2 | BlockNode | B2 | 0x60f484 | — |
| block_3 | BlockNode | B3 | 0x60f488 | — |
| block_4 | BlockNode | B4 | 0x60f490 | — |
| block_5 | BlockNode | B5 | 0x60f460 | — |
| block_6 | BlockNode | B6 | 0x60f464 | — |
| block_7 | BlockNode | B7 | 0x60f46c | — |
| block_8 | BlockNode | B8 | 0x60f470 | — |
| block_9 | BlockNode | B9 | 0x60f494 | — |
| stmt_0 | StmtNode | assignment | 0x60f42c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60f430 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60f434 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_6 | StmtNode | call | 0x60f458 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x60a700, 8), (register, 0x4000, 8), (const, 0xc4... | — | — |
| stmt_8 | StmtNode | assignment | 0x60f458 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x60f458 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x43, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60f458 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x10000045, 4), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60f458 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x10000049, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60f458 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x1000004d, 4), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60f458 | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60f458 | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60f458 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004d, 4) (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x60f45c | 12 |
| expr_25 | ExprNode | None (ram, 0x60f480, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x60f460 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x60f460 | 14 |
| expr_29 | ExprNode | None (ram, 0x60f46c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x60f468 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x60f46c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x60f46c | 17 |
| expr_35 | ExprNode | None (ram, 0x60f478, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x60f474 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60f480 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x60f480 | 20 |
| expr_41 | ExprNode | None (ram, 0x60f488, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | store | 0x60f484 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x60f488 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x60f48c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x60f48c | 24 |
| expr_49 | ExprNode | None (ram, 0x60f494, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | store | 0x60f490 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60f494 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0... | — | — |
| stmt_54 | StmtNode | return | 0x60f4a0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60f42c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x60f430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x60f434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 3 | 0x60f458 | (register, 0x4000, 1) = (ram, 0x60a700, 8)((register, 0x4000, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x60a700, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), ... | inferred |
| 4 | 0x60f458 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x43, 4) | inferred |
| 5 | 0x60f458 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x43, 4) | inferred |
| 6 | 0x60f458 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x10000045, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x10000045, 4), (const, 0x43, 4) | inferred |
| 7 | 0x60f458 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x10000049, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x10000049, 4), (const, 0x43, 4) | inferred |
| 8 | 0x60f458 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x1000004d, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x1000004d, 4), (const, 0x43, 4) | inferred |
| 9 | 0x60f458 | (unique, 0x10000045, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000045, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x60f458 | (unique, 0x10000049, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000049, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x60f458 | (unique, 0x1000004d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000004d, 4) | (register, 0x5040, 4) | inferred |
| 12 | 0x60f45c | if ((register, 0x4000, 1)) goto (ram, 0x60f480, 1) |  | (ram, 0x60f480, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x60f460 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x60f460 | if ((unique, 0x31600, 1)) goto (ram, 0x60f46c, 1) |  | (ram, 0x60f46c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x60f468 | *((register, 0x4000, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 1) | exact |
| 16 | 0x60f46c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x60f46c | if ((unique, 0x31600, 1)) goto (ram, 0x60f478, 1) |  | (ram, 0x60f478, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x60f474 | *((register, 0x4008, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff9... | exact |
| 19 | 0x60f480 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x60f480 | if ((unique, 0x31600, 1)) goto (ram, 0x60f488, 1) |  | (ram, 0x60f488, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x60f484 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 22 | 0x60f488 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x60f48c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x60f48c | if ((unique, 0x31600, 1)) goto (ram, 0x60f494, 1) |  | (ram, 0x60f494, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x60f490 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 26 | 0x60f494 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffff... | inferred |
| 27 | 0x60f4a0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x60f408\n0x60f45c"]
    BB1["Block 1\n0x60f480\n0x60f480"]
    BB2["Block 2\n0x60f484\n0x60f484"]
    BB3["Block 3\n0x60f488\n0x60f48c"]
    BB4["Block 4\n0x60f490\n0x60f490"]
    BB5["Block 5\n0x60f460\n0x60f460"]
    BB6["Block 6\n0x60f464\n0x60f468"]
    BB7["Block 7\n0x60f46c\n0x60f46c"]
    BB8["Block 8\n0x60f470\n0x60f474"]
    BB9["Block 9\n0x60f494\n0x60f4a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60f408 | 0x60f45c | 0 | 2 |
| 1 | 0x60f480 | 0x60f480 | 1 | 2 |
| 2 | 0x60f484 | 0x60f484 | 1 | 1 |
| 3 | 0x60f488 | 0x60f48c | 2 | 2 |
| 4 | 0x60f490 | 0x60f490 | 1 | 1 |
| 5 | 0x60f460 | 0x60f460 | 1 | 2 |
| 6 | 0x60f464 | 0x60f468 | 1 | 1 |
| 7 | 0x60f46c | 0x60f46c | 2 | 2 |
| 8 | 0x60f470 | 0x60f474 | 1 | 1 |
| 9 | 0x60f494 | 0x60f4a0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x60f408\n0x60f45f"]
    BB1["Block 1\n0x60f460\n0x60f463"]
    BB2["Block 2\n0x60f464\n0x60f46b"]
    BB3["Block 3\n0x60f46c\n0x60f46f"]
    BB4["Block 4\n0x60f470\n0x60f477"]
    BB5["Block 5\n0x60f478\n0x60f47f"]
    BB6["Block 6\n0x60f480\n0x60f483"]
    BB7["Block 7\n0x60f484\n0x60f487"]
    BB8["Block 8\n0x60f488\n0x60f48f"]
    BB9["Block 9\n0x60f490\n0x60f493"]
    BB10["Block 10\n0x60f494\n0x60f4a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60f408 | 0x60f45f | 22 |
| 1 | 0x60f460 | 0x60f463 | 1 |
| 2 | 0x60f464 | 0x60f46b | 2 |
| 3 | 0x60f46c | 0x60f46f | 1 |
| 4 | 0x60f470 | 0x60f477 | 2 |
| 5 | 0x60f478 | 0x60f47f | 2 |
| 6 | 0x60f480 | 0x60f483 | 1 |
| 7 | 0x60f484 | 0x60f487 | 1 |
| 8 | 0x60f488 | 0x60f48f | 2 |
| 9 | 0x60f490 | 0x60f493 | 1 |
| 10 | 0x60f494 | 0x60f4a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | z | float |
| parameter | y | float |
| parameter | ppEnt | CEntity * * |
| parameter | pBool | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60a700, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindGroundZFor3DCoord["FindGroundZFor3DCoord"]
    FindGroundZFor3DCoord_caller["FindGroundZFor3DCoord"]
    FindGroundZFor3DCoord_caller --> FindGroundZFor3DCoord
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    FindGroundZFor3DCoord -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` | `0x60f458` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940780` | — | — | DATA | No | Yes |
| `0x31edac` | CWorld::FindGroundZFor3DCoord | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d10` | — | — | INDIRECTION | No | Yes |
| `0x8d5838` | — | — | DATA | No | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

