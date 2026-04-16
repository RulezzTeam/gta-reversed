# Function: `IsSkateable`

> **Qualified Name:** `CPopulation::IsSkateable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce98c` |
| **Signature** | `bool IsSkateable(CVector * vPos)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6ce98c` .. `0x6cea27` |

## Function Metadata

**Comment:**

Population.cpp:2674
DWARF DIE: e44311
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ce98c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool IsSkateable(CVector * vPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: IsSkateable @ 0x31efc0 | SurfaceInfos_c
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
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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
 */

/* Population.cpp:2674
   DWARF DIE: e44311
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPopulation::IsSkateable(CVector *vPos)

{
  bool bVar1;
  bool8 bVar2;
  float fVar3;
  CVector local_58;
  CEntity *local_48;
  CColPoint CStack_40;
  
                    /* Unresolved local var: CEntity * pColEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
  local_48 = (CEntity *)0x0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar3 = (vPos->super_RwV3d).z;
  local_58.super_RwV3d.x = (vPos->super_RwV3d).x + 0.0;
  local_58.super_RwV3d.y = (vPos->super_RwV3d).y + 0.0;
  local_58.super_RwV3d.z = fVar3 + 2.0;
  CWorld::ProcessVerticalLine
            (&local_58,fVar3 + -2.0,&CStack_40,&local_48,true,false,false,false,false,false,
             (CStoredCollPoly *)0x0);
  if (local_48 == (CEntity *)0x0) {
    bVar1 = false;
  }
  else {
    bVar2 = SurfaceInfos_c::IsSkateable(&g_surfaceInfos,(uint)CStack_40.m_dataB.m_nSurfaceType);
    bVar1 = bVar2 != '\0';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ce998` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6ce99c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 2 | `0x6ce99c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x6ce99c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ce99c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ce99c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ce99c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ce9a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6ce9a0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ce9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ce9b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 11 | `0x6ce9b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 12 | `0x6ce9b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 13 | `0x6ce9c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 14 | `0x6ce9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ce9c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ce9cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ce9f0` | **CALL** | `` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 18 | `0x6ce9f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6ce9f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6ce9f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6ce9f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ce9f0` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6ce9f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6ce9f8` | **CBRANCH** | `` | `(ram, 0x6cea18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6cea08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efc0, 8), (unique, 0x1000002a, 8), (register, 0x4008, 4)` | Direct function call |
| 26 | `0x6cea08` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffffe3, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x6cea08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6cea08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6cea08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6cea08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6cea08` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6cea0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x6cea14` | **BRANCH** | `` | `(ram, 0x6cea1c, 1)` | Unconditional jump to target address |
| 34 | `0x6cea18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x6cea1c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6cea24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x6cea24` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPos | (register, 0x4000, 8) | ? | — | 366 | 369 | 3 |
| CStack_40 | (stack, 0xffffffffffffffe3, 1) | ? | — | 356 | 356 | 0 |
| CStack_40 | (stack, 0xffffffffffffffe3, 1) | ? | — | 208 | 356 | 148 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 16 | 353 | 337 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 118 | 354 | 236 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 354 | 354 | 0 |
| bVar1 | (register, 0x108, 1) | ? | — | 130 | 335 | 205 |
| bVar1 | (register, 0x4000, 1) | ? | — | 197 | 335 | 138 |
| bVar1 | (register, 0x4000, 1) | ? | — | 335 | 336 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 127 | 130 | 3 |
| local_58 | (register, 0x5000, 4) | ? | — | 56 | 347 | 291 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 347 | 348 | 1 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 348 | 348 | 0 |
| fVar3 | (register, 0x5080, 4) | ? | — | 30 | 70 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6cea1c | COPY@0x6cea24 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 28

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ce98c | — |
| block_1 | BlockNode | B1 | 0x6cea18 | — |
| block_2 | BlockNode | B2 | 0x6ce9fc | — |
| block_3 | BlockNode | B3 | 0x6cea1c | — |
| stmt_0 | StmtNode | assignment | 0x6ce998 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ce99c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ce99c | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ce99c | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ce99c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ce99c | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ce99c | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003a, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6ce9a0 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ce9a0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ce9a0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ce9b0 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ce9b4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ce9b8 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x40000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ce9c0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0xc0000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ce9c4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ce9c8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ce9cc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6ce9f0 | 17 |
| expr_35 | ExprNode | None (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_36 | StmtNode | assignment | 0x6ce9f0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x73, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ce9f0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5000, 4), (const, 0x73, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ce9f0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4), (const, 0x73, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ce9f0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x73, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ce9f0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe3, 1) (stack, 0xffffffffffffffe3, 1), (const, 0x73, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ce9f8 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6ce9f8 | 24 |
| expr_49 | ExprNode | None (ram, 0x6cea18, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6cea08 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x31efc0, 8), (unique, 0x1000002a, 8), (register,... | — | — |
| stmt_52 | StmtNode | assignment | 0x6cea08 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffffe3, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cea08 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cea08 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cea08 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cea08 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cea08 | 31 |
| expr_63 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cea0c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6cea14 | 33 |
| expr_67 | ExprNode | None (ram, 0x6cea1c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cea18 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cea1c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | return | 0x6cea24 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cea24 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ce998 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6ce99c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 2 | 0x6ce99c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x6ce99c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ce99c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ce99c | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ce99c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003a, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6ce9a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6ce9a0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ce9a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6ce9b0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 11 | 0x6ce9b4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6ce9b8 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (const, 0x40000000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 13 | 0x6ce9c0 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0xc0000000, 4) | inferred |
| 14 | 0x6ce9c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 15 | 0x6ce9c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 16 | 0x6ce9cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 17 | 0x6ce9f0 | (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 18 | 0x6ce9f0 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x73, 4) | inferred |
| 19 | 0x6ce9f0 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5000, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5000, 4), (const, 0x73, 4) | inferred |
| 20 | 0x6ce9f0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5020, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4), (const, 0x73, 4) | inferred |
| 21 | 0x6ce9f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x73, 4) | inferred |
| 22 | 0x6ce9f0 | (stack, 0xffffffffffffffe3, 1) = indirect((stack, 0xffffffffffffffe3, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffe3, 1) | (stack, 0xffffffffffffffe3, 1), (const, 0x73, 4) | inferred |
| 23 | 0x6ce9f8 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ce9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6cea18, 1) |  | (ram, 0x6cea18, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6cea08 | (register, 0x4000, 1) = (ram, 0x31efc0, 8)((unique, 0x1000002a, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31efc0, 8), (unique, 0x1000002a, 8), (register, 0x4008, 4) | inferred |
| 26 | 0x6cea08 | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffffe3, 1)) | (register, 0x4008, 4) | (stack, 0xffffffffffffffe3, 1) | inferred |
| 27 | 0x6cea08 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4) | inferred |
| 28 | 0x6cea08 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7f, 4) | inferred |
| 29 | 0x6cea08 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7f, 4) | inferred |
| 30 | 0x6cea08 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7f, 4) | inferred |
| 31 | 0x6cea08 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 32 | 0x6cea0c | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 33 | 0x6cea14 | branch((ram, 0x6cea1c, 1)) |  | (ram, 0x6cea1c, 1) | inferred |
| 34 | 0x6cea18 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x6cea1c | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x6cea24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x6cea24 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -29 | local_1d | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce98c\n0x6ce9f8"]
    BB1["Block 1\n0x6cea18\n0x6cea18"]
    BB2["Block 2\n0x6ce9fc\n0x6cea14"]
    BB3["Block 3\n0x6cea1c\n0x6cea24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce98c | 0x6ce9f8 | 0 | 2 |
| 1 | 0x6cea18 | 0x6cea18 | 1 | 1 |
| 2 | 0x6ce9fc | 0x6cea14 | 1 | 1 |
| 3 | 0x6cea1c | 0x6cea24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce98c\n0x6ce9fb"]
    BB1["Block 1\n0x6ce9fc\n0x6cea17"]
    BB2["Block 2\n0x6cea18\n0x6cea1b"]
    BB3["Block 3\n0x6cea1c\n0x6cea27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ce98c | 0x6ce9fb | 28 |
| 1 | 0x6ce9fc | 0x6cea17 | 7 |
| 2 | 0x6cea18 | 0x6cea1b | 1 |
| 3 | 0x6cea1c | 0x6cea27 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31efc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSkateable["IsSkateable"]
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    IsSkateable -->|"call"| ProcessVerticalLine_callee
    IsSkateable_callee["IsSkateable"]
    IsSkateable -->|"call"| IsSkateable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6ce9f0` | No | Yes | ProcessVerticalLine |
| `IsSkateable` | `SurfaceInfos_c` | `0x31efc0` | `0x6cea08` | No | Yes | IsSkateable |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e438` | — | — | INDIRECTION | No | Yes |
| `0x8e8938` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

