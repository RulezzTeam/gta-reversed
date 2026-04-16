# Function: `GetLightingFromCollisionBelow`

> **Qualified Name:** `CObject::GetLightingFromCollisionBelow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ddd4` |
| **Signature** | `void GetLightingFromCollisionBelow(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x63ddd4` .. `0x63de47` |

## Function Metadata

**Comment:**

Object.cpp:949
DWARF DIE: baab20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetLightingFromCollisionBelow(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63ddd4
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void GetLightingFromCollisionBelow(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:949
   DWARF DIE: baab20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetLightingFromCollisionBelow(CObject * this) */

void __thiscall CObject::GetLightingFromCollisionBelow(CObject *this)

{
  CSimpleTransform *vecStart;
  bool bVar1;
  CMatrix *pCVar2;
  CColPoint CStack_50;
  CEntity *pCStack_18;
  
                    /* Unresolved local var: CEntity * pTestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  vecStart = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    vecStart = (CSimpleTransform *)&pCVar2->tx;
  }
  bVar1 = CWorld::ProcessVerticalLine
                    (&vecStart->m_translate,-1000.0,&CStack_50,&pCStack_18,true,false,false,false,
                     true,false,(CStoredCollPoly *)0x0);
  if (bVar1) {
    this->m_storedCollisionLighting = CStack_50.m_dataB.m_lighting;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63dde8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x63dde8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63dde8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63dde8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63dde8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63ddec` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63ddec` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63ddec` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63ddec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63ddf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63ddf4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63ddf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63ddfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x63de08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x63de08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c3, 8), (unique, 0x100000cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x63de08` | **COPY** | `(unique, 0x100000c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x63de08` | **COPY** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000d3, 8)` | Direct copy/assignment of a value |
| 17 | `0x63de08` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x63de28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x100000db, 8), (const, 0xc47a0000, 4), ...` | Direct function call |
| 19 | `0x63de28` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x63de28` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x63de2c` | **CBRANCH** | `` | `(ram, 0x63de38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63de34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd5, 1)` | Store value to memory address |
| 23 | `0x63de34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ad, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63de44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 18 | 177 | 159 |
| bVar1 | (register, 0x4000, 1) | ? | — | 78 | 83 | 5 |
| vecStart | (unique, 0x3b500, 8) | ? | — | 113 | 192 | 79 |
| vecStart | (unique, 0x100000c3, 8) | ? | — | 113 | 189 | 76 |
| vecStart | (unique, 0x100000cb, 8) | ? | — | 113 | 190 | 77 |
| CStack_50 | (stack, 0xffffffffffffffd5, 1) | ? | — | 165 | 165 | 0 |
| CStack_50 | (stack, 0xffffffffffffffd5, 1) | ? | — | 89 | 165 | 76 |
| this | (register, 0x4000, 8) | ? | — | 171 | 178 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecStart | (unique, 0x3b500, 8) | 0x63de08 | PTRSUB@0x63de28 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63ddd4 | — |
| block_1 | BlockNode | B1 | 0x63de08 | — |
| block_2 | BlockNode | B2 | 0x63de08 | — |
| block_3 | BlockNode | B3 | 0x63de30 | — |
| block_4 | BlockNode | B4 | 0x63de38 | — |
| stmt_0 | StmtNode | load | 0x63dde8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63dde8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63dde8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63dde8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63dde8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63ddec | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63ddec | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63ddec | 7 |
| expr_15 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63ddec | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63ddf0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63ddf4 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63ddf8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63ddfc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x63de08 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x63de08 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c3, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63de08 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63de08 | 16 |
| expr_33 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63de08 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | call | 0x63de28 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x100000db, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x63de28 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd5, 1) (stack, 0xffffffffffffffd5, 1), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63de28 | 20 |
| expr_41 | ExprNode | (unique, 0x100000db, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x63de2c | 21 |
| expr_43 | ExprNode | None (ram, 0x63de38, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | store | 0x63de34 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd5, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x63de34 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1ad, 8) | — | — |
| stmt_48 | StmtNode | return | 0x63de44 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63dde8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x63dde8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63dde8 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63dde8 | (unique, 0x10000093, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63dde8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8), (const, 0x18, 8) | inferred |
| 5 | 0x63ddec | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x63ddec | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63ddec | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63ddec | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x63ddf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 10 | 0x63ddf4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 11 | 0x63ddf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x63ddfc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x63de08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x63de08 | (unique, 0x3b500, 8) = phi((unique, 0x100000c3, 8), (unique, 0x100000cb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c3, 8), (unique, 0x100000cb, 8) | inferred |
| 15 | 0x63de08 | (unique, 0x100000c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c3, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x63de08 | (unique, 0x100000cb, 8) = copy((unique, 0x100000d3, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000d3, 8) | inferred |
| 17 | 0x63de08 | (unique, 0x100000d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d3, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x63de28 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x100000db, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x100000db, 8), (const, 0xc47a0000, 4)... | inferred |
| 19 | 0x63de28 | (stack, 0xffffffffffffffd5, 1) = indirect((stack, 0xffffffffffffffd5, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd5, 1) | (stack, 0xffffffffffffffd5, 1), (const, 0x4e, 4) | inferred |
| 20 | 0x63de28 | (unique, 0x100000db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000db, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 21 | 0x63de2c | if ((register, 0x4000, 1)) goto (ram, 0x63de38, 1) |  | (ram, 0x63de38, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x63de34 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd5, 1) | exact |
| 23 | 0x63de34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ad, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1ad, 8) | inferred |
| 24 | 0x63de44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -43 | local_2b | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x63ddd4\n0x63de08"]
    BB1["Block 1\n0x63de08\n0x63de08"]
    BB2["Block 2\n0x63de08\n0x63de2c"]
    BB3["Block 3\n0x63de30\n0x63de34"]
    BB4["Block 4\n0x63de38\n0x63de44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ddd4 | 0x63de08 | 0 | 2 |
| 1 | 0x63de08 | 0x63de08 | 1 | 1 |
| 2 | 0x63de08 | 0x63de2c | 2 | 2 |
| 3 | 0x63de30 | 0x63de34 | 1 | 1 |
| 4 | 0x63de38 | 0x63de44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63ddd4\n0x63de2f"]
    BB1["Block 1\n0x63de30\n0x63de37"]
    BB2["Block 2\n0x63de38\n0x63de47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63ddd4 | 0x63de2f | 23 |
| 1 | 0x63de30 | 0x63de37 | 2 |
| 2 | 0x63de38 | 0x63de47 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetLightingFromCollisionBelow["GetLightingFromCollisionBelow"]
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    GetLightingFromCollisionBelow -->|"call"| ProcessVerticalLine_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x63de28` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87adc8` | — | — | INDIRECTION | No | Yes |
| `0x8da1e0` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
