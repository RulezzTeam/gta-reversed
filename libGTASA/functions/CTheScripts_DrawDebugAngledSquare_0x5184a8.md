# Function: `DrawDebugAngledSquare`

> **Qualified Name:** `CTheScripts::DrawDebugAngledSquare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5184a8` |
| **Signature** | `void DrawDebugAngledSquare(float X1, float Y1, float X2, float Y2, float X3, float Y3, float X4, float Y4)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x5184a8` .. `0x518613` |

## Function Metadata

**Comment:**

script5.cpp:5669
DWARF DIE: 6ce682
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5184a8
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawDebugAngledSquare(float X1, float Y1, float X2, float Y2, float X3, float Y3, float X4, float Y4)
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
 * TYPE: float | float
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

/* script5.cpp:5669
   DWARF DIE: 6ce682
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::DrawDebugAngledSquare
               (float X1,float Y1,float X2,float Y2,float X3,float Y3,float X4,float Y4)

{
  CColPoint CStack_d0;
  CVector local_a0;
  CVector local_90;
  CVector local_80;
  CVector local_70;
  CEntity *pCStack_18;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector LinePoint1@[???]
                       Unresolved local var: CVector LinePoint2@[???]
                       Unresolved local var: CVector LinePoint3@[???]
                       Unresolved local var: CVector LinePoint4@[???] */
  local_70.super_RwV3d.z = -1000.0;
  local_70.super_RwV3d.x = X1;
  local_70.super_RwV3d.y = Y1;
  CWorld::ProcessVerticalLine
            (&local_70,1000.0,&CStack_d0,&pCStack_18,true,false,false,false,true,false,
             (CStoredCollPoly *)0x0);
  local_70.super_RwV3d.z = CStack_d0.m_vecPosition.super_RwV3d.z + 2.0;
  local_80.super_RwV3d.z = -1000.0;
  local_80.super_RwV3d.x = X2;
  local_80.super_RwV3d.y = Y2;
  CWorld::ProcessVerticalLine
            (&local_80,1000.0,&CStack_d0,&pCStack_18,true,false,false,false,true,false,
             (CStoredCollPoly *)0x0);
  local_80.super_RwV3d.z = CStack_d0.m_vecPosition.super_RwV3d.z + 2.0;
  local_90.super_RwV3d.z = -1000.0;
  local_90.super_RwV3d.x = X3;
  local_90.super_RwV3d.y = Y3;
  CWorld::ProcessVerticalLine
            (&local_90,1000.0,&CStack_d0,&pCStack_18,true,false,false,false,true,false,
             (CStoredCollPoly *)0x0);
  local_90.super_RwV3d.z = CStack_d0.m_vecPosition.super_RwV3d.z + 2.0;
  local_a0.super_RwV3d.z = -1000.0;
  local_a0.super_RwV3d.x = X4;
  local_a0.super_RwV3d.y = Y4;
  CWorld::ProcessVerticalLine
            (&local_a0,1000.0,&CStack_d0,&pCStack_18,true,false,false,false,true,false,
             (CStoredCollPoly *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5184d8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5184dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5184e0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x518514` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 4 | `0x518520` | **CALL** | `` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), (u...` | Direct function call |
| 5 | `0x518520` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x518520` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000013c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x518520` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000140, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x518520` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x518520` | **COPY** | `(unique, 0x1000013c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x518520` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x51852c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x518530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x518534` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 14 | `0x51853c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x51855c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 16 | `0x518568` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (un...` | Direct function call |
| 17 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000134, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000138, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x518568` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x518568` | **COPY** | `(unique, 0x10000134, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 25 | `0x518568` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 26 | `0x518570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x518574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x518578` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x51857c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 30 | `0x5185a0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 31 | `0x5185ac` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (un...` | Direct function call |
| 32 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000012c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000130, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5185ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5185ac` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 43 | `0x5185ac` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 44 | `0x5185b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5185b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5185bc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5185c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 48 | `0x5185e4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 49 | `0x5185f0` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (un...` | Direct function call |
| 50 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000124, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000128, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5185f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5185f0` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 63 | `0x5185f0` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 64 | `0x518610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (unique, 0x10000124, 4) | ? | — | 753 | 854 | 101 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 753 | 753 | 0 |
| local_80 | (unique, 0x10000134, 4) | ? | — | 775 | 858 | 83 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 775 | 776 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 776 | 777 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 777 | 777 | 0 |
| local_90 | (unique, 0x1000012c, 4) | ? | — | 764 | 856 | 92 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 764 | 765 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 765 | 765 | 0 |
| local_70 | (unique, 0x1000013c, 4) | ? | — | 786 | 860 | 74 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 786 | 787 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 787 | 788 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 788 | 789 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 789 | 789 | 0 |
| X1 | (register, 0x5000, 4) | ? | — | 860 | 860 | 0 |
| X2 | (register, 0x5040, 4) | ? | — | 858 | 858 | 0 |
| Y1 | (register, 0x5020, 4) | ? | — | 861 | 861 | 0 |
| X3 | (register, 0x5080, 4) | ? | — | 856 | 856 | 0 |
| Y2 | (register, 0x5060, 4) | ? | — | 859 | 859 | 0 |
| X4 | (register, 0x50c0, 4) | ? | — | 854 | 854 | 0 |
| Y3 | (register, 0x50a0, 4) | ? | — | 857 | 857 | 0 |
| Y4 | (register, 0x50e0, 4) | ? | — | 855 | 855 | 0 |
| CStack_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 746 | 746 | 0 |
| CStack_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 119 | 747 | 628 |
| CStack_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 174 | 748 | 574 |
| CStack_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 228 | 748 | 520 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | float | 1 |
| X2 | float | 1 |
| Y1 | float | 1 |
| X3 | float | 1 |
| Y2 | float | 1 |
| X4 | float | 1 |
| Y3 | float | 1 |
| Y4 | float | 1 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 41

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5184a8 | — |
| stmt_0 | StmtNode | assignment | 0x5184d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5184dc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5184e0 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x518514 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x518520 | 4 |
| expr_9 | ExprNode | None (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), (uniq... | — | — |
| stmt_10 | StmtNode | assignment | 0x518520 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x5d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x518520 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000013c, 4), (const, 0x5d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x518520 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000140, 4), (const, 0x5d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x518520 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x518520 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013c, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x518520 | 10 |
| expr_21 | ExprNode | (unique, 0x10000140, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x51852c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x518530 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x518534 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x51853c | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x51855c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x518568 | 16 |
| expr_33 | ExprNode | None (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (uniqu... | — | — |
| stmt_34 | StmtNode | assignment | 0x518568 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x98, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x518568 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000134, 4), (const, 0x98, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x518568 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000138, 4), (const, 0x98, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x518568 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x98, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x518568 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x98, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x518568 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x98, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x518568 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x98, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x518568 | 24 |
| expr_49 | ExprNode | (unique, 0x10000134, 4) (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x518568 | 25 |
| expr_51 | ExprNode | (unique, 0x10000138, 4) (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x518570 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x518574 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x518578 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x51857c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5185a0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x5185ac | 31 |
| expr_63 | ExprNode | None (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (uniqu... | — | — |
| stmt_64 | StmtNode | assignment | 0x5185ac | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xce, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5185ac | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000012c, 4), (const, 0xce, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5185ac | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000130, 4), (const, 0xce, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5185ac | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xce, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5185ac | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xce, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5185ac | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xce, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5185ac | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0xce, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5185ac | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5185ac | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5185ac | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5185ac | 42 |
| expr_85 | ExprNode | (unique, 0x1000012c, 4) (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5185ac | 43 |
| expr_87 | ExprNode | (unique, 0x10000130, 4) (register, 0x50a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5185b4 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5185b8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5185bc | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5185c0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5185e4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5185f0 | 49 |
| expr_99 | ExprNode | None (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (uniqu... | — | — |
| stmt_100 | StmtNode | assignment | 0x5185f0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x10000124, 4), (const, 0x104, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5185f0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x10000128, 4), (const, 0x104, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5185f0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x104, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5185f0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x104, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5185f0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5185f0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0x104, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5185f0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x104, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5185f0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x104, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5185f0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x104, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5185f0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x104, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5185f0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x104, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5185f0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5185f0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000124, 4) (register, 0x50c0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5185f0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000128, 4) (register, 0x50e0, 4) | — | — |
| stmt_128 | StmtNode | return | 0x518610 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5184d8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5184dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x5184e0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 3 | 0x518514 | (stack, 0xffffffffffffff98, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0xc47a0000, 4) | inferred |
| 4 | 0x518520 | (ram, 0x31fe60, 8)((register, 0x4000, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), ... | inferred |
| 5 | 0x518520 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x5d, 4) | inferred |
| 6 | 0x518520 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000013c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000013c, 4), (const, 0x5d, 4) | inferred |
| 7 | 0x518520 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000140, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000140, 4), (const, 0x5d, 4) | inferred |
| 8 | 0x518520 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | inferred |
| 9 | 0x518520 | (unique, 0x1000013c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000013c, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x518520 | (unique, 0x10000140, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000140, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x51852c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 12 | 0x518530 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 13 | 0x518534 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4) | inferred |
| 14 | 0x51853c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 15 | 0x51855c | (stack, 0xffffffffffffff88, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0xc47a0000, 4) | inferred |
| 16 | 0x518568 | (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (... | inferred |
| 17 | 0x518568 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x98, 4) | inferred |
| 18 | 0x518568 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000134, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000134, 4), (const, 0x98, 4) | inferred |
| 19 | 0x518568 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000138, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000138, 4), (const, 0x98, 4) | inferred |
| 20 | 0x518568 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x98, 4) | inferred |
| 21 | 0x518568 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x98, 4) | inferred |
| 22 | 0x518568 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x98, 4) | inferred |
| 23 | 0x518568 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x98, 4) | inferred |
| 24 | 0x518568 | (unique, 0x10000134, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000134, 4) | (register, 0x5040, 4) | inferred |
| 25 | 0x518568 | (unique, 0x10000138, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000138, 4) | (register, 0x5060, 4) | inferred |
| 26 | 0x518570 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 27 | 0x518574 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 28 | 0x518578 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 29 | 0x51857c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4) | inferred |
| 30 | 0x5185a0 | (stack, 0xffffffffffffff78, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0xc47a0000, 4) | inferred |
| 31 | 0x5185ac | (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (... | inferred |
| 32 | 0x5185ac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xce, 4) | inferred |
| 33 | 0x5185ac | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000012c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000012c, 4), (const, 0xce, 4) | inferred |
| 34 | 0x5185ac | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000130, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000130, 4), (const, 0xce, 4) | inferred |
| 35 | 0x5185ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xce, 4) | inferred |
| 36 | 0x5185ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xce, 4) | inferred |
| 37 | 0x5185ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xce, 4) | inferred |
| 38 | 0x5185ac | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0xce, 4) | inferred |
| 39 | 0x5185ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | inferred |
| 40 | 0x5185ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | inferred |
| 41 | 0x5185ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 42 | 0x5185ac | (unique, 0x1000012c, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000012c, 4) | (register, 0x5080, 4) | inferred |
| 43 | 0x5185ac | (unique, 0x10000130, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000130, 4) | (register, 0x50a0, 4) | inferred |
| 44 | 0x5185b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 45 | 0x5185b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 46 | 0x5185bc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 47 | 0x5185c0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x40000000, 4) | inferred |
| 48 | 0x5185e4 | (stack, 0xffffffffffffff68, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0xc47a0000, 4) | inferred |
| 49 | 0x5185f0 | (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (... | inferred |
| 50 | 0x5185f0 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x10000124, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x10000124, 4), (const, 0x104, 4) | inferred |
| 51 | 0x5185f0 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x10000128, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10000128, 4), (const, 0x104, 4) | inferred |
| 52 | 0x5185f0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x104, 4) | inferred |
| 53 | 0x5185f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x104, 4) | inferred |
| 54 | 0x5185f0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | inferred |
| 55 | 0x5185f0 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x104, 4) | inferred |
| 56 | 0x5185f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x104, 4) | inferred |
| 57 | 0x5185f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x104, 4) | inferred |
| 58 | 0x5185f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x104, 4) | inferred |
| 59 | 0x5185f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x104, 4) | inferred |
| 60 | 0x5185f0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x104, 4) | inferred |
| 61 | 0x5185f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | inferred |
| 62 | 0x5185f0 | (unique, 0x10000124, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000124, 4) | (register, 0x50c0, 4) | inferred |
| 63 | 0x5185f0 | (unique, 0x10000128, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000128, 4) | (register, 0x50e0, 4) | inferred |
| 64 | 0x518610 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5184a8\n0x518610"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5184a8 | 0x518610 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5184a8\n0x518613"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5184a8 | 0x518613 | 91 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X1 | float |
| parameter | X2 | float |
| parameter | Y1 | float |
| parameter | X3 | float |
| parameter | Y2 | float |
| parameter | X4 | float |
| parameter | Y3 | float |
| parameter | Y4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawDebugAngledSquare["DrawDebugAngledSquare"]
    FlameInAngledAreaCheckCommand_caller["FlameInAngledAreaCheckCommand"]
    FlameInAngledAreaCheckCommand_caller --> DrawDebugAngledSquare
    CharInAngledAreaCheckCommand_caller["CharInAngledAreaCheckCommand"]
    CharInAngledAreaCheckCommand_caller --> DrawDebugAngledSquare
    DrawDebugAngledSquare_caller["DrawDebugAngledSquare"]
    DrawDebugAngledSquare_caller --> DrawDebugAngledSquare
    ObjectInAngledAreaCheckCommand_caller["ObjectInAngledAreaCheckCommand"]
    ObjectInAngledAreaCheckCommand_caller --> DrawDebugAngledSquare
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DrawDebugAngledSquare -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DrawDebugAngledSquare -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DrawDebugAngledSquare -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DrawDebugAngledSquare -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlameInAngledAreaCheckCommand` | `CRunningScript` | `0x5189c8` |
| `CharInAngledAreaCheckCommand` | `CRunningScript` | `0x517eac` |
| `DrawDebugAngledSquare` | `CTheScripts` | `0x31bc20` |
| `ObjectInAngledAreaCheckCommand` | `CRunningScript` | `0x518614` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x518520` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x518568` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x5185ac` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x5185f0` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eec0` | — | — | DATA | No | Yes |
| `0x31bc2c` | CTheScripts::DrawDebugAngledSquare | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872e70` | — | — | INDIRECTION | No | Yes |
| `0x8b9ea0` | — | — | DATA | No | Yes |
| `0x518d78` | CRunningScript::FlameInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5181fc` | CRunningScript::CharInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5189a0` | CRunningScript::ObjectInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

