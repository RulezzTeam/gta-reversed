# Function: `CanPedJumpObstacle`

> **Qualified Name:** `CPedGeometryAnalyser::CanPedJumpObstacle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa128` |
| **Signature** | `bool CanPedJumpObstacle(CPed * ped, CEntity * entity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6aa128` .. `0x6aa1bf` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1900
DWARF DIE: d9acde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aa128
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool CanPedJumpObstacle(CPed * ped, CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:1900
   DWARF DIE: d9acde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::CanPedJumpObstacle(CPed *ped,CEntity *entity)

{
  CSimpleTransform *vecStart;
  bool bVar1;
  CMatrix *pCVar2;
  CVector local_20;
  
                    /* Unresolved local var: CVector * v1@[???]
                       Unresolved local var: CVector v2@[???]
                       Unresolved local var: CVector * vDir@[???] */
  if (((byte)(entity->m_nFlags).field_0x2 >> 6 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    vecStart = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      vecStart = (CSimpleTransform *)&pCVar2->tx;
    }
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
    local_20.super_RwV3d.x = (vecStart->m_translate).super_RwV3d.x + pCVar2->xy;
    local_20.super_RwV3d.y = (vecStart->m_translate).super_RwV3d.y + pCVar2->yy;
    local_20.super_RwV3d.z = (vecStart->m_translate).super_RwV3d.z + pCVar2->zy;
    bVar1 = CWorld::GetIsLineOfSightClear
                      (&vecStart->m_translate,&local_20,true,false,false,true,false,false,false);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aa128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6aa128` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6aa128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aa12c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6aa12c` | **CBRANCH** | `` | `(ram, 0x6aa1b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6aa12c` | **INT_RIGHT** | `(unique, 0x10000019, 1)` | `(unique, 0x1000011d, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x6aa12c` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000019, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x6aa12c` | **CAST** | `(unique, 0x1000011d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x6aa13c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6aa13c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6aa13c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6aa13c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6aa13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6aa140` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6aa140` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6aa140` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6aa140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6aa144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6aa14c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6aa150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6aa154` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6aa154` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010d, 8), (unique, 0x10000115, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6aa154` | **COPY** | `(unique, 0x1000010d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x6aa154` | **COPY** | `(unique, 0x10000115, 8)` | `(unique, 0x1000011e, 8)` | Direct copy/assignment of a value |
| 24 | `0x6aa154` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6aa158` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6aa158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6aa15c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 28 | `0x6aa15c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6aa15c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6aa15c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x6aa16c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 32 | `0x6aa174` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6aa174` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6aa174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6aa174` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x6aa178` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6aa178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6aa184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 39 | `0x6aa18c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6aa18c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6aa18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6aa18c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x6aa190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6aa190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6aa198` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 46 | `0x6aa1a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000013e, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 47 | `0x6aa1a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6aa1a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6aa1a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6aa1a0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x6aa1b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x6aa1b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 53 | `0x6aa1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x6aa1bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecStart | (unique, 0x3b500, 8) | ? | — | 158 | 264 | 106 |
| vecStart | (unique, 0x1000010d, 8) | ? | — | 158 | 257 | 99 |
| vecStart | (unique, 0x10000115, 8) | ? | — | 158 | 258 | 100 |
| bVar1 | (register, 0x4000, 1) | ? | — | 131 | 169 | 38 |
| local_20 | (register, 0x5000, 4) | ? | — | 77 | 220 | 143 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 220 | 220 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 23 | 242 | 219 |
| entity | (register, 0x4008, 8) | ? | — | 227 | 227 | 0 |
| ped | (register, 0x4000, 8) | ? | — | 229 | 231 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecStart | (unique, 0x3b500, 8) | 0x6aa154 | PTRSUB@0x6aa15c, PTRSUB@0x6aa174, PTRSUB@0x6aa18c, PTRSUB@0x6aa1a0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aa128 | — |
| block_1 | BlockNode | B1 | 0x6aa1b4 | — |
| block_2 | BlockNode | B2 | 0x6aa130 | — |
| block_3 | BlockNode | B3 | 0x6aa154 | — |
| block_4 | BlockNode | B4 | 0x6aa154 | — |
| stmt_0 | StmtNode | load | 0x6aa128 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6aa128 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aa128 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001d, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aa12c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6aa12c | 4 |
| expr_9 | ExprNode | None (ram, 0x6aa1b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aa12c | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 1) (unique, 0x1000011d, 1), (const, 0x6, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aa12c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000019, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aa12c | 7 |
| expr_15 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6aa13c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aa13c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aa13c | 10 |
| expr_21 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6aa13c | 11 |
| expr_23 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6aa13c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aa140 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6aa140 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6aa140 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6aa140 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aa144 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aa14c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aa150 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6aa154 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aa154 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aa154 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aa154 | 23 |
| expr_47 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aa154 | 24 |
| expr_49 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6aa158 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6aa158 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6aa15c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6aa15c | 28 |
| expr_57 | ExprNode | (unique, 0x10000126, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6aa15c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aa15c | 30 |
| expr_61 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000126, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aa16c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | load | 0x6aa174 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6aa174 | 33 |
| expr_67 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6aa174 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006d, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aa174 | 35 |
| expr_71 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000012e, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6aa178 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aa178 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aa184 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6aa18c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6aa18c | 40 |
| expr_81 | ExprNode | (unique, 0x10000136, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6aa18c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6aa18c | 42 |
| expr_85 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000136, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x6aa190 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6aa190 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6aa198 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6aa1a0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x1000013e, 8), (unique, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x6aa1a0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5000, 4), (const, 0x83, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aa1a0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5000, 4), (const, 0x83, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6aa1a0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5000, 4), (const, 0x83, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6aa1a0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | return | 0x6aa1b0 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6aa1b0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | return | 0x6aa1bc | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aa1bc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aa128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6aa128 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6aa128 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001d, 8), (const, 0x2, 8) | inferred |
| 3 | 0x6aa12c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6aa12c | if ((unique, 0x30c00, 1)) goto (ram, 0x6aa1b4, 1) |  | (ram, 0x6aa1b4, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6aa12c | (unique, 0x10000019, 1) = int_right((unique, 0x1000011d, 1), (const, 0x6, 4)) | (unique, 0x10000019, 1) | (unique, 0x1000011d, 1), (const, 0x6, 4) | inferred |
| 6 | 0x6aa12c | (unique, 0x1000001a, 1) = int_and((unique, 0x10000019, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x10000019, 1), (const, 0x1, 1) | inferred |
| 7 | 0x6aa12c | (unique, 0x1000011d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011d, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x6aa13c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6aa13c | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6aa13c | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6aa13c | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6aa13c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6aa140 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6aa140 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6aa140 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6aa140 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6aa144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 18 | 0x6aa14c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6aa150 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6aa154 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6aa154 | (unique, 0x3b500, 8) = phi((unique, 0x1000010d, 8), (unique, 0x10000115, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | inferred |
| 22 | 0x6aa154 | (unique, 0x1000010d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000010d, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x6aa154 | (unique, 0x10000115, 8) = copy((unique, 0x1000011e, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000011e, 8) | inferred |
| 24 | 0x6aa154 | (unique, 0x1000011e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011e, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6aa158 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6aa158 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6aa15c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 28 | 0x6aa15c | (unique, 0x10000126, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6aa15c | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6aa15c | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 4)) | (unique, 0x10000065, 8) | (unique, 0x10000126, 8), (const, 0x0, 4) | inferred |
| 31 | 0x6aa16c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x6aa174 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6aa174 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6aa174 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006d, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6aa174 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 4)) | (unique, 0x1000006d, 8) | (unique, 0x1000012e, 8), (const, 0x0, 4) | inferred |
| 36 | 0x6aa178 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6aa178 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 38 | 0x6aa184 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x6aa18c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6aa18c | (unique, 0x10000136, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6aa18c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6aa18c | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 4)) | (unique, 0x10000085, 8) | (unique, 0x10000136, 8), (const, 0x0, 4) | inferred |
| 43 | 0x6aa190 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6aa190 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6aa198 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x6aa1a0 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x1000013e, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x1000013e, 8), (unique, 0x23700, 8), ... | inferred |
| 47 | 0x6aa1a0 | (stack, 0xffffffffffffffe0, 4) = indirect((register, 0x5000, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5000, 4), (const, 0x83, 4) | inferred |
| 48 | 0x6aa1a0 | (stack, 0xffffffffffffffe4, 4) = indirect((register, 0x5000, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5000, 4), (const, 0x83, 4) | inferred |
| 49 | 0x6aa1a0 | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x5000, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5000, 4), (const, 0x83, 4) | inferred |
| 50 | 0x6aa1a0 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000013e, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 51 | 0x6aa1b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x6aa1b0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 53 | 0x6aa1bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x6aa1bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa128\n0x6aa12c"]
    BB1["Block 1\n0x6aa1b4\n0x6aa1bc"]
    BB2["Block 2\n0x6aa130\n0x6aa154"]
    BB3["Block 3\n0x6aa154\n0x6aa154"]
    BB4["Block 4\n0x6aa154\n0x6aa1b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa128 | 0x6aa12c | 0 | 2 |
| 1 | 0x6aa1b4 | 0x6aa1bc | 1 | 0 |
| 2 | 0x6aa130 | 0x6aa154 | 1 | 2 |
| 3 | 0x6aa154 | 0x6aa154 | 1 | 1 |
| 4 | 0x6aa154 | 0x6aa1b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa128\n0x6aa12f"]
    BB1["Block 1\n0x6aa130\n0x6aa1b3"]
    BB2["Block 2\n0x6aa1b4\n0x6aa1bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aa128 | 0x6aa12f | 2 |
| 1 | 0x6aa130 | 0x6aa1b3 | 33 |
| 2 | 0x6aa1b4 | 0x6aa1bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedJumpObstacle["CanPedJumpObstacle"]
    CanPedJumpObstacle_caller["CanPedJumpObstacle"]
    CanPedJumpObstacle_caller --> CanPedJumpObstacle
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CanPedJumpObstacle -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x31e250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6aa1a0` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401d8` | — | — | DATA | No | Yes |
| `0x31e25c` | CPedGeometryAnalyser::CanPedJumpObstacle | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d378` | — | — | INDIRECTION | No | Yes |
| `0x8e4358` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

