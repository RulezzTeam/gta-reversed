# Function: `DrawDebugSquare`

> **Qualified Name:** `CTheScripts::DrawDebugSquare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516b08` |
| **Signature** | `void DrawDebugSquare(float X1, float Y1, float X2, float Y2)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x516b08` .. `0x516c63` |

## Function Metadata

**Comment:**

script5.cpp:5616
DWARF DIE: 6cce54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x516b08
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawDebugSquare(float X1, float Y1, float X2, float Y2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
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

/* script5.cpp:5616
   DWARF DIE: 6cce54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::DrawDebugSquare(float X1,float Y1,float X2,float Y2)

{
  CColPoint CStack_c0;
  CVector local_90;
  CVector local_80;
  CVector local_70;
  CVector local_60;
  CEntity *pCStack_18;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector LinePoint1@[???]
                       Unresolved local var: CVector LinePoint2@[???]
                       Unresolved local var: CVector LinePoint3@[???]
                       Unresolved local var: CVector LinePoint4@[???] */
  local_60.super_RwV3d.z = -1000.0;
  local_60.super_RwV3d.x = X1;
  local_60.super_RwV3d.y = Y1;
  CWorld::ProcessVerticalLine
            (&local_60,1000.0,&CStack_c0,&pCStack_18,true,false,false,false,true,false,
             (CStoredCollPoly *)0x0);
  local_60.super_RwV3d.z = CStack_c0.m_vecPosition.super_RwV3d.z + 2.0;
  local_70.super_RwV3d.z = -1000.0;
  local_70.super_RwV3d.x = X2;
  local_70.super_RwV3d.y = Y1;
  CWorld::ProcessVerticalLine
            (&local_70,1000.0,&CStack_c0,&pCStack_18,true,false,false,false,true,false,
             (CStoredCollPoly *)0x0);
  local_70.super_RwV3d.z = CStack_c0.m_vecPosition.super_RwV3d.z + 2.0;
  local_80.super_RwV3d.z = -1000.0;
  local_80.super_RwV3d.x = X2;
  local_80.super_RwV3d.y = Y2;
  CWorld::ProcessVerticalLine
            (&local_80,1000.0,&CStack_c0,&pCStack_18,true,false,false,false,true,false,
             (CStoredCollPoly *)0x0);
  local_80.super_RwV3d.z = CStack_c0.m_vecPosition.super_RwV3d.z + 2.0;
  local_90.super_RwV3d.z = -1000.0;
  local_90.super_RwV3d.x = X1;
  local_90.super_RwV3d.y = Y2;
  CWorld::ProcessVerticalLine
            (&local_90,1000.0,&CStack_c0,&pCStack_18,true,false,false,false,true,false,
             (CStoredCollPoly *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516b38` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x516b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x516b40` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x516b68` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 4 | `0x516b74` | **CALL** | `` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), (u...` | Direct function call |
| 5 | `0x516b74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x516b74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000124, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x516b74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000128, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x516b74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x516b74` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x516b74` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x516b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x516b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x516b88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 14 | `0x516b90` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x516bb0` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 16 | `0x516bbc` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (un...` | Direct function call |
| 17 | `0x516bbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x516bbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000011c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x516bbc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000120, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x516bbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x516bbc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x516bbc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x516bbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x516bbc` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 25 | `0x516bbc` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 26 | `0x516bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x516bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x516bcc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x516bd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 30 | `0x516bf4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 31 | `0x516c00` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (un...` | Direct function call |
| 32 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000114, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000118, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x516c00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x516c00` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 43 | `0x516c00` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 44 | `0x516c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x516c0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x516c10` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x516c14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 48 | `0x516c38` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 49 | `0x516c44` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (un...` | Direct function call |
| 50 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000010c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000110, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x516c44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x516c44` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 63 | `0x516c44` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 64 | `0x516c60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| Y2 | (register, 0x5060, 4) | ? | — | 757 | 759 | 2 |
| X2 | (register, 0x5040, 4) | ? | — | 758 | 760 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 656 | 656 | 0 |
| CStack_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 109 | 657 | 548 |
| CStack_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 164 | 658 | 494 |
| CStack_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 218 | 658 | 440 |
| local_60 | (unique, 0x10000124, 4) | ? | — | 696 | 762 | 66 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 696 | 697 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 697 | 698 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 698 | 699 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 699 | 699 | 0 |
| local_90 | (unique, 0x1000010c, 4) | ? | — | 663 | 756 | 93 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 663 | 663 | 0 |
| local_70 | (unique, 0x1000011c, 4) | ? | — | 685 | 760 | 75 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 685 | 686 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 686 | 687 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 687 | 687 | 0 |
| Y1 | (register, 0x5020, 4) | ? | — | 761 | 763 | 2 |
| X1 | (register, 0x5000, 4) | ? | — | 756 | 762 | 6 |
| local_80 | (unique, 0x10000114, 4) | ? | — | 674 | 758 | 84 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 674 | 675 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 675 | 675 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y2 | float | 1 |
| X2 | float | 1 |
| Y1 | float | 1 |
| X1 | float | 1 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 41

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x516b08 | — |
| stmt_0 | StmtNode | assignment | 0x516b38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x516b3c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x516b40 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x516b68 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x516b74 | 4 |
| expr_9 | ExprNode | None (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), (uniq... | — | — |
| stmt_10 | StmtNode | assignment | 0x516b74 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x53, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x516b74 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000124, 4), (const, 0x53, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x516b74 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000128, 4), (const, 0x53, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x516b74 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x53, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x516b74 | 9 |
| expr_19 | ExprNode | (unique, 0x10000124, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x516b74 | 10 |
| expr_21 | ExprNode | (unique, 0x10000128, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x516b80 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x516b84 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x516b88 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x516b90 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x516bb0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x516bbc | 16 |
| expr_33 | ExprNode | None (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (uniqu... | — | — |
| stmt_34 | StmtNode | assignment | 0x516bbc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x516bbc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000011c, 4), (const, 0x8e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x516bbc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000120, 4), (const, 0x8e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x516bbc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x516bbc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x8e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x516bbc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x516bbc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x8e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x516bbc | 24 |
| expr_49 | ExprNode | (unique, 0x1000011c, 4) (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x516bbc | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 4) (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x516bc4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x516bc8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x516bcc | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x516bd0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x516bf4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x516c00 | 31 |
| expr_63 | ExprNode | None (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (uniqu... | — | — |
| stmt_64 | StmtNode | assignment | 0x516c00 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x516c00 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000114, 4), (const, 0xc4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x516c00 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000118, 4), (const, 0xc4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x516c00 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x516c00 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x516c00 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x516c00 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0xc4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x516c00 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x516c00 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x516c00 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x516c00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000114, 4) (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x516c00 | 43 |
| expr_87 | ExprNode | (unique, 0x10000118, 4) (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x516c08 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x516c0c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x516c10 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x516c14 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x516c38 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x516c44 | 49 |
| expr_99 | ExprNode | None (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (uniqu... | — | — |
| stmt_100 | StmtNode | assignment | 0x516c44 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x1000010c, 4), (const, 0xfa, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x516c44 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000110, 4), (const, 0xfa, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x516c44 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xfa, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x516c44 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xfa, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x516c44 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xfa, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x516c44 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0xfa, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x516c44 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x516c44 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x516c44 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x516c44 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xfa, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x516c44 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x516c44 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x516c44 | 62 |
| expr_125 | ExprNode | (unique, 0x1000010c, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x516c44 | 63 |
| expr_127 | ExprNode | (unique, 0x10000110, 4) (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | return | 0x516c60 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516b38 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x516b3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x516b40 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 3 | 0x516b68 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0xc47a0000, 4) | inferred |
| 4 | 0x516b74 | (ram, 0x31fe60, 8)((register, 0x4000, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), ... | inferred |
| 5 | 0x516b74 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x53, 4) | inferred |
| 6 | 0x516b74 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000124, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000124, 4), (const, 0x53, 4) | inferred |
| 7 | 0x516b74 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000128, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000128, 4), (const, 0x53, 4) | inferred |
| 8 | 0x516b74 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x53, 4) | inferred |
| 9 | 0x516b74 | (unique, 0x10000124, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000124, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x516b74 | (unique, 0x10000128, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000128, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x516b80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 12 | 0x516b84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 13 | 0x516b88 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4) | inferred |
| 14 | 0x516b90 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 15 | 0x516bb0 | (stack, 0xffffffffffffff98, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0xc47a0000, 4) | inferred |
| 16 | 0x516bbc | (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (... | inferred |
| 17 | 0x516bbc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8e, 4) | inferred |
| 18 | 0x516bbc | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000011c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000011c, 4), (const, 0x8e, 4) | inferred |
| 19 | 0x516bbc | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000120, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000120, 4), (const, 0x8e, 4) | inferred |
| 20 | 0x516bbc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8e, 4) | inferred |
| 21 | 0x516bbc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8e, 4) | inferred |
| 22 | 0x516bbc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4) | inferred |
| 23 | 0x516bbc | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x8e, 4) | inferred |
| 24 | 0x516bbc | (unique, 0x1000011c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000011c, 4) | (register, 0x5040, 4) | inferred |
| 25 | 0x516bbc | (unique, 0x10000120, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000120, 4) | (register, 0x5020, 4) | inferred |
| 26 | 0x516bc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 27 | 0x516bc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 28 | 0x516bcc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 29 | 0x516bd0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4) | inferred |
| 30 | 0x516bf4 | (stack, 0xffffffffffffff88, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0xc47a0000, 4) | inferred |
| 31 | 0x516c00 | (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (... | inferred |
| 32 | 0x516c00 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc4, 4) | inferred |
| 33 | 0x516c00 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000114, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000114, 4), (const, 0xc4, 4) | inferred |
| 34 | 0x516c00 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000118, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000118, 4), (const, 0xc4, 4) | inferred |
| 35 | 0x516c00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | inferred |
| 36 | 0x516c00 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | inferred |
| 37 | 0x516c00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | inferred |
| 38 | 0x516c00 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0xc4, 4) | inferred |
| 39 | 0x516c00 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4) | inferred |
| 40 | 0x516c00 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4) | inferred |
| 41 | 0x516c00 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | inferred |
| 42 | 0x516c00 | (unique, 0x10000114, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000114, 4) | (register, 0x5040, 4) | inferred |
| 43 | 0x516c00 | (unique, 0x10000118, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000118, 4) | (register, 0x5060, 4) | inferred |
| 44 | 0x516c08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 45 | 0x516c0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 46 | 0x516c10 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 47 | 0x516c14 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40000000, 4) | inferred |
| 48 | 0x516c38 | (stack, 0xffffffffffffff78, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0xc47a0000, 4) | inferred |
| 49 | 0x516c44 | (ram, 0x31fe60, 8)((unique, 0x23700, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0x447a0000, 4), (... | inferred |
| 50 | 0x516c44 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000010c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000010c, 4), (const, 0xfa, 4) | inferred |
| 51 | 0x516c44 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000110, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000110, 4), (const, 0xfa, 4) | inferred |
| 52 | 0x516c44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfa, 4) | inferred |
| 53 | 0x516c44 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xfa, 4) | inferred |
| 54 | 0x516c44 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xfa, 4) | inferred |
| 55 | 0x516c44 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0xfa, 4) | inferred |
| 56 | 0x516c44 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | inferred |
| 57 | 0x516c44 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | inferred |
| 58 | 0x516c44 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | inferred |
| 59 | 0x516c44 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xfa, 4) | inferred |
| 60 | 0x516c44 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4) | inferred |
| 61 | 0x516c44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | inferred |
| 62 | 0x516c44 | (unique, 0x1000010c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000010c, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x516c44 | (unique, 0x10000110, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000110, 4) | (register, 0x5060, 4) | inferred |
| 64 | 0x516c60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x516b08\n0x516c60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516b08 | 0x516c60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x516b08\n0x516c63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x516b08 | 0x516c63 | 87 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y2 | float |
| parameter | X2 | float |
| parameter | Y1 | float |
| parameter | X1 | float |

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
    DrawDebugSquare["DrawDebugSquare"]
    LocateCharCommand_caller["LocateCharCommand"]
    LocateCharCommand_caller --> DrawDebugSquare
    LocateObjectCommand_caller["LocateObjectCommand"]
    LocateObjectCommand_caller --> DrawDebugSquare
    CarInAreaCheckCommand_caller["CarInAreaCheckCommand"]
    CarInAreaCheckCommand_caller --> DrawDebugSquare
    DrawDebugSquare_caller["DrawDebugSquare"]
    DrawDebugSquare_caller --> DrawDebugSquare
    LocateCarCommand_caller["LocateCarCommand"]
    LocateCarCommand_caller --> DrawDebugSquare
    CharInAreaCheckCommand_caller["CharInAreaCheckCommand"]
    CharInAreaCheckCommand_caller --> DrawDebugSquare
    ObjectInAreaCheckCommand_caller["ObjectInAreaCheckCommand"]
    ObjectInAreaCheckCommand_caller --> DrawDebugSquare
    LocateCharObjectCommand_caller["LocateCharObjectCommand"]
    LocateCharObjectCommand_caller --> DrawDebugSquare
    LocateCharCharCommand_caller["LocateCharCharCommand"]
    LocateCharCharCommand_caller --> DrawDebugSquare
    LocateCharCarCommand_caller["LocateCharCarCommand"]
    LocateCharCarCommand_caller --> DrawDebugSquare
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DrawDebugSquare -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DrawDebugSquare -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DrawDebugSquare -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    DrawDebugSquare -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateCharCommand` | `CRunningScript` | `0x5164dc` |
| `LocateObjectCommand` | `CRunningScript` | `0x517b94` |
| `CarInAreaCheckCommand` | `CRunningScript` | `0x519184` |
| `DrawDebugSquare` | `CTheScripts` | `0x32a3d0` |
| `LocateCarCommand` | `CRunningScript` | `0x5177dc` |
| `CharInAreaCheckCommand` | `CRunningScript` | `0x518da4` |
| `ObjectInAreaCheckCommand` | `CRunningScript` | `0x5194f0` |
| `LocateCharObjectCommand` | `CRunningScript` | `0x517418` |
| `LocateCharCharCommand` | `CRunningScript` | `0x516c64` |
| `LocateCharCarCommand` | `CRunningScript` | `0x517054` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x516b74` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x516bbc` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x516c00` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x516c44` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946298` | — | — | DATA | No | Yes |
| `0x32a3dc` | CTheScripts::DrawDebugSquare | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872e20` | — | — | INDIRECTION | No | Yes |
| `0x8b9cc0` | — | — | DATA | No | Yes |
| `0x5168b0` | CRunningScript::LocateCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516fa4` | CRunningScript::LocateCharCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51738c` | CRunningScript::LocateCharCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517750` | CRunningScript::LocateCharObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517b10` | CRunningScript::LocateCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517e88` | CRunningScript::LocateObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5190c8` | CRunningScript::CharInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5194ac` | CRunningScript::CarInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5197dc` | CRunningScript::ObjectInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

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

