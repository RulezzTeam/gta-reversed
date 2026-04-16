# Function: `GetWaterDepth`

> **Qualified Name:** `CWaterLevel::GetWaterDepth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0178` |
| **Signature** | `bool GetWaterDepth(CVector * pos, float * pWaterDepth, float * pWaterZ, float * pGroundZ)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x7c0178` .. `0x7c0267` |

## Function Metadata

**Comment:**

WaterLevel.cpp:5118
DWARF DIE: 11ea116
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0178
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool GetWaterDepth(CVector * pos, float * pWaterDepth, float * pWaterZ, float * pGroundZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevelNoWaves @ 0x7ba8dc | CWaterLevel
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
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
 * TYPE: float * | float
 * TYPE: CVector * | CVector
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
 */

/* WaterLevel.cpp:5118
   DWARF DIE: 11ea116
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWaterLevel::GetWaterDepth(CVector *pos,float *pWaterDepth,float *pWaterZ,float *pGroundZ)

{
  bool bVar1;
  float local_7c;
  CVector local_78;
  CEntity *pCStack_68;
  CColPoint CStack_60;
  
                    /* Unresolved local var: float waterZ@[???]
                       Unresolved local var: float groundZ@[???] */
  bVar1 = GetWaterLevelNoWaves
                    ((pos->super_RwV3d).x,(pos->super_RwV3d).y,(pos->super_RwV3d).z,&local_7c,
                     (float *)0x0,(float *)0x0);
  if (bVar1) {
                    /* Begin: inline bool GetGroundLevel(CVector * pos, float * groundZ, ColData *
                       pColData, float H)
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_78.super_RwV3d.x = (pos->super_RwV3d).x + 0.0;
    local_78.super_RwV3d.y = (pos->super_RwV3d).y + 0.0;
    local_78.super_RwV3d.z = (pos->super_RwV3d).z + 30.0;
    bVar1 = CWorld::ProcessVerticalLine
                      (&local_78,-30.0,&CStack_60,&pCStack_68,true,false,false,false,true,false,
                       (CStoredCollPoly *)0x0);
    if (!bVar1) {
      CStack_60.m_vecPosition.super_RwV3d.z = -100.0;
    }
    if (pWaterDepth != (float *)0x0) {
      *pWaterDepth = local_7c - CStack_60.m_vecPosition.super_RwV3d.z;
    }
    if (pWaterZ != (float *)0x0) {
      *pWaterZ = local_7c;
    }
    if (pGroundZ != (float *)0x0) {
      *pGroundZ = CStack_60.m_vecPosition.super_RwV3d.z;
    }
    bVar1 = true;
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
| 0 | `0x7c0190` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 1 | `0x7c0190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7c0190` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c0190` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c0190` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c0190` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000035, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c0194` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7c0194` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c0194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7c01a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c01b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7ba8dc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 11 | `0x7c01b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c01b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c01b4` | **CBRANCH** | `` | `(ram, 0x7c021c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7c01b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 15 | `0x7c01b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x7c01b8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c01b8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c01b8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7c01b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000065, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c01bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7c01bc` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c01bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7c01c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 24 | `0x7c01cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 25 | `0x7c01d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 26 | `0x7c01dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7c01e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7c01e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7c0208` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc1f00000, 4), (un...` | Direct function call |
| 30 | `0x7c0208` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c0208` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5020, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c0208` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c0208` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c0208` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c020c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 36 | `0x7c020c` | **CBRANCH** | `` | `(ram, 0x7c0224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7c021c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x7c0220` | **BRANCH** | `` | `(ram, 0x7c0254, 1)` | Unconditional jump to target address |
| 39 | `0x7c0228` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 40 | `0x7c022c` | **INT_NOTEQUAL** | `(unique, 0x100000a1, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x7c022c` | **CBRANCH** | `` | `(ram, 0x7c023c, 1), (unique, 0x100000a1, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7c022c` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7c0234` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x1000009d, 4)` | Floating-point subtraction |
| 44 | `0x7c0238` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 45 | `0x7c023c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x7c023c` | **CBRANCH** | `` | `(ram, 0x7c0248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7c0244` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffff84, 4)` | Store value to memory address |
| 48 | `0x7c0248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x7c0248` | **CBRANCH** | `` | `(ram, 0x7c0250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7c024c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x1000009d, 4)` | Store value to memory address |
| 51 | `0x7c0250` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x7c0254` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7c0264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x7c0264` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_60 | (unique, 0x1000009d, 4) | ? | — | 181 | 495 | 314 |
| CStack_60 | (register, 0x5000, 4) | ? | — | 225 | 495 | 270 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 454 | 454 | 0 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 454 | 455 | 1 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 455 | 495 | 40 |
| pWaterDepth | (register, 0x4008, 8) | ? | — | 222 | 230 | 8 |
| pos | (register, 0x4000, 8) | ? | — | 481 | 490 | 9 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 442 | 442 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 442 | 443 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 177 | 443 | 266 |
| pGroundZ | (register, 0x4018, 8) | ? | — | 178 | 181 | 3 |
| local_78 | (register, 0x5000, 4) | ? | — | 98 | 449 | 351 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 449 | 449 | 0 |
| pWaterZ | (register, 0x4010, 8) | ? | — | 171 | 177 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 63 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 292 | 480 | 188 |
| bVar1 | (register, 0x4000, 1) | ? | — | 478 | 480 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 479 | 480 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 156 | 159 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pWaterDepth | float * | 1 |
| pos | CVector * | 1 |
| pGroundZ | float * | 1 |
| pWaterZ | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_60 | (unique, 0x1000009d, 4) | 0x7c022c | FLOAT_SUB@0x7c0234, STORE@0x7c024c |
| bVar1 | (register, 0x4000, 1) | 0x7c0254 | COPY@0x7c0264 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 41

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0178 | — |
| block_1 | BlockNode | B1 | 0x7c021c | — |
| block_2 | BlockNode | B2 | 0x7c01b8 | — |
| block_3 | BlockNode | B3 | 0x7c0224 | — |
| block_4 | BlockNode | B4 | 0x7c022c | — |
| block_5 | BlockNode | B5 | 0x7c0230 | — |
| block_6 | BlockNode | B6 | 0x7c023c | — |
| block_7 | BlockNode | B7 | 0x7c0240 | — |
| block_8 | BlockNode | B8 | 0x7c0248 | — |
| block_9 | BlockNode | B9 | 0x7c024c | — |
| block_10 | BlockNode | B10 | 0x7c0250 | — |
| block_11 | BlockNode | B11 | 0x7c0254 | — |
| stmt_0 | StmtNode | load | 0x7c0190 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7c0190 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0190 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0190 | 3 |
| expr_7 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0190 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0190 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000035, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7c0194 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0194 | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0194 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c01a0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7c01b0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x7ba8dc, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x7c01b0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c01b0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7c01b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7c021c, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7c01b8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7c01b8 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c01b8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c01b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c01b8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c01b8 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000065, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7c01bc | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c01bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c01bc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c01c8 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c01cc | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c01d0 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x41f00000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c01dc | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c01e0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c01e4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7c0208 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc1f... | — | — |
| stmt_60 | StmtNode | assignment | 0x7c0208 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x9c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c0208 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5020, 4), (const, 0x9c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c0208 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5000, 4), (const, 0x9c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c0208 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0x9c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c0208 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c020c | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x7c020c | 36 |
| expr_73 | ExprNode | None (ram, 0x7c0224, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c021c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x7c0220 | 38 |
| expr_77 | ExprNode | None (ram, 0x7c0254, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c0228 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c022c | 40 |
| expr_81 | ExprNode | (unique, 0x100000a1, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7c022c | 41 |
| expr_83 | ExprNode | None (ram, 0x7c023c, 1), (unique, 0x100000a1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c022c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009d, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c0234 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (unique, 0x1000009d, 4) | — | — |
| stmt_88 | StmtNode | store | 0x7c0238 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c023c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x7c023c | 46 |
| expr_93 | ExprNode | None (ram, 0x7c0248, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | store | 0x7c0244 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c0248 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7c0248 | 49 |
| expr_99 | ExprNode | None (ram, 0x7c0250, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | store | 0x7c024c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x1000009d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c0250 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c0254 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | return | 0x7c0264 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c0264 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0190 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 1 | 0x7c0190 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7c0190 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7c0190 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c0190 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7c0190 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000035, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7c0194 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7c0194 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7c0194 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7c01a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 10 | 0x7c01b0 | (register, 0x4000, 1) = (ram, 0x7ba8dc, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x7ba8dc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 11 | 0x7c01b0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3a, 4) | inferred |
| 12 | 0x7c01b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x7c01b4 | if ((register, 0x4000, 1)) goto (ram, 0x7c021c, 1) |  | (ram, 0x7c021c, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x7c01b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 15 | 0x7c01b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x7c01b8 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c01b8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7c01b8 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7c01b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000065, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7c01bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7c01bc | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7c01bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7c01c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7c01cc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7c01d0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x41f00000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 26 | 0x7c01dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 27 | 0x7c01e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 28 | 0x7c01e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 29 | 0x7c0208 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0xc1f00000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc1f00000, 4), (... | inferred |
| 30 | 0x7c0208 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x9c, 4) | inferred |
| 31 | 0x7c0208 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5020, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5020, 4), (const, 0x9c, 4) | inferred |
| 32 | 0x7c0208 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5000, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5000, 4), (const, 0x9c, 4) | inferred |
| 33 | 0x7c0208 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0x9c, 4) | inferred |
| 34 | 0x7c0208 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4) | inferred |
| 35 | 0x7c020c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x7c020c | if ((unique, 0x30c00, 1)) goto (ram, 0x7c0224, 1) |  | (ram, 0x7c0224, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x7c021c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x7c0220 | branch((ram, 0x7c0254, 1)) |  | (ram, 0x7c0254, 1) | inferred |
| 39 | 0x7c0228 | (register, 0x5000, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (const, 0xc2c80000, 4) | inferred |
| 40 | 0x7c022c | (unique, 0x100000a1, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7c022c | if ((unique, 0x100000a1, 1)) goto (ram, 0x7c023c, 1) |  | (ram, 0x7c023c, 1), (unique, 0x100000a1, 1) | inferred |
| 42 | 0x7c022c | (unique, 0x1000009d, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000009d, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 43 | 0x7c0234 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff84, 4), (unique, 0x1000009d, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x1000009d, 4) | inferred |
| 44 | 0x7c0238 | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 45 | 0x7c023c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7c023c | if ((unique, 0x31600, 1)) goto (ram, 0x7c0248, 1) |  | (ram, 0x7c0248, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x7c0244 | *((register, 0x4010, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffff8... | exact |
| 48 | 0x7c0248 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7c0248 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0250, 1) |  | (ram, 0x7c0250, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x7c024c | *((register, 0x4018, 8)) = (unique, 0x1000009d, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x1000009d, 4) | exact |
| 51 | 0x7c0250 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x7c0254 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x7c0264 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x7c0264 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0178\n0x7c01b4"]
    BB1["Block 1\n0x7c021c\n0x7c0220"]
    BB2["Block 2\n0x7c01b8\n0x7c020c"]
    BB3["Block 3\n0x7c0224\n0x7c022c"]
    BB4["Block 4\n0x7c022c\n0x7c022c"]
    BB5["Block 5\n0x7c0230\n0x7c0238"]
    BB6["Block 6\n0x7c023c\n0x7c023c"]
    BB7["Block 7\n0x7c0240\n0x7c0244"]
    BB8["Block 8\n0x7c0248\n0x7c0248"]
    BB9["Block 9\n0x7c024c\n0x7c024c"]
    BB10["Block 10\n0x7c0250\n0x7c0250"]
    BB11["Block 11\n0x7c0254\n0x7c0264"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0178 | 0x7c01b4 | 0 | 2 |
| 1 | 0x7c021c | 0x7c0220 | 1 | 1 |
| 2 | 0x7c01b8 | 0x7c020c | 1 | 2 |
| 3 | 0x7c0224 | 0x7c022c | 1 | 1 |
| 4 | 0x7c022c | 0x7c022c | 2 | 2 |
| 5 | 0x7c0230 | 0x7c0238 | 1 | 1 |
| 6 | 0x7c023c | 0x7c023c | 2 | 2 |
| 7 | 0x7c0240 | 0x7c0244 | 1 | 1 |
| 8 | 0x7c0248 | 0x7c0248 | 2 | 2 |
| 9 | 0x7c024c | 0x7c024c | 1 | 1 |
| 10 | 0x7c0250 | 0x7c0250 | 2 | 1 |
| 11 | 0x7c0254 | 0x7c0264 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0178\n0x7c01b7"]
    BB1["Block 1\n0x7c01b8\n0x7c020f"]
    BB2["Block 2\n0x7c0210\n0x7c0217"]
    BB3["Block 3\n0x7c0218\n0x7c021b"]
    BB4["Block 4\n0x7c021c\n0x7c0223"]
    BB5["Block 5\n0x7c0224\n0x7c022f"]
    BB6["Block 6\n0x7c0230\n0x7c023b"]
    BB7["Block 7\n0x7c023c\n0x7c023f"]
    BB8["Block 8\n0x7c0240\n0x7c0247"]
    BB9["Block 9\n0x7c0248\n0x7c024b"]
    BB10["Block 10\n0x7c024c\n0x7c024f"]
    BB11["Block 11\n0x7c0250\n0x7c0253"]
    BB12["Block 12\n0x7c0254\n0x7c0267"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0178 | 0x7c01b7 | 16 |
| 1 | 0x7c01b8 | 0x7c020f | 22 |
| 2 | 0x7c0210 | 0x7c0217 | 2 |
| 3 | 0x7c0218 | 0x7c021b | 1 |
| 4 | 0x7c021c | 0x7c0223 | 2 |
| 5 | 0x7c0224 | 0x7c022f | 3 |
| 6 | 0x7c0230 | 0x7c023b | 3 |
| 7 | 0x7c023c | 0x7c023f | 1 |
| 8 | 0x7c0240 | 0x7c0247 | 2 |
| 9 | 0x7c0248 | 0x7c024b | 1 |
| 10 | 0x7c024c | 0x7c024f | 1 |
| 11 | 0x7c0250 | 0x7c0253 | 1 |
| 12 | 0x7c0254 | 0x7c0267 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pWaterDepth | float * |
| parameter | pos | CVector * |
| parameter | pGroundZ | float * |
| parameter | pWaterZ | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ba8dc, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWaterDepth["GetWaterDepth"]
    GetWaterDepth_caller["GetWaterDepth"]
    GetWaterDepth_caller --> GetWaterDepth
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    GetWaterDepth -->|"call"| GetWaterLevelNoWaves_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    GetWaterDepth -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWaterDepth` | `CWaterLevel` | `0x31af70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x7ba8dc` | `0x7c01b0` | No | No |  |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7c0208` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e868` | — | — | DATA | No | Yes |
| `0x31af7c` | CWaterLevel::GetWaterDepth | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885f08` | — | — | INDIRECTION | No | Yes |
| `0x9088a8` | — | — | DATA | No | Yes |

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

