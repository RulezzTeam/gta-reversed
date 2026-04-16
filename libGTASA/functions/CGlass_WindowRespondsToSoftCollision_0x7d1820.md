# Function: `WindowRespondsToSoftCollision`

> **Qualified Name:** `CGlass::WindowRespondsToSoftCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1820` |
| **Signature** | `void WindowRespondsToSoftCollision(CEntity * pEntity, float ImpulsMagnitude)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7d1820` .. `0x7d188b` |

## Function Metadata

**Comment:**

glass.cpp:1572
DWARF DIE: 1238d45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d1820
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void WindowRespondsToSoftCollision(CEntity * pEntity, float ImpulsMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportGlassCollisionEvent @ 0x322e50 | CAudioEngine
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* glass.cpp:1572
   DWARF DIE: 1238d45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGlass::WindowRespondsToSoftCollision(CEntity *pEntity,float ImpulsMagnitude)

{
  CSimpleTransform *vPosition;
  CMatrix *pCVar1;
  
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
  if (((50.0 < ImpulsMagnitude) && (((ulong)pEntity->m_nFlags & 1) != 0)) &&
     ((*(byte *)((long)&pEntity[4].m_pRwObject + 4) >> 4 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
    vPosition = &(pEntity->super_CPlaceable).m_transform;
    if (pCVar1 != (CMatrix *)0x0) {
      vPosition = (CSimpleTransform *)&pCVar1->tx;
    }
    CAudioEngine::ReportGlassCollisionEvent(&AudioEngine,0x7b,&vPosition->m_translate);
    *(uint *)((long)&pEntity[4].m_pRwObject + 4) =
         *(uint *)((long)&pEntity[4].m_pRwObject + 4) | 0x10;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d183c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1 | `0x7d183c` | **CBRANCH** | `` | `(ram, 0x7d1880, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d1840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7d1840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d1844` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7d1844` | **CBRANCH** | `` | `(ram, 0x7d1880, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7d1844` | **INT_AND** | `(unique, 0x1000000f, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8)` | Bitwise AND |
| 7 | `0x7d1844` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x7d1848` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x7d1848` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7d1848` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7d1848` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8)` | Integer addition |
| 12 | `0x7d1848` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 13 | `0x7d1848` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 14 | `0x7d184c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x7d184c` | **CBRANCH** | `` | `(ram, 0x7d1880, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7d184c` | **INT_RIGHT** | `(unique, 0x1000001f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x7d184c` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x1000001f, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x7d1850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7d1850` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7d1850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7d185c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d185c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7d1860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7d1864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7d1868` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7d1868` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000b8, 8), (unique, 0x100000c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7d1868` | **COPY** | `(unique, 0x100000b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x7d1868` | **COPY** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000e0, 8)` | Direct copy/assignment of a value |
| 29 | `0x7d1868` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x7d1870` | **CALL** | `` | `(ram, 0x322e50, 8), (unique, 0x10000028, 8), (const, 0x7b, 4), (uniqu...` | Direct function call |
| 31 | `0x7d1870` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7d1870` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d1874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7d1874` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7d1874` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7d1874` | **INT_ADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x7d1874` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 38 | `0x7d1874` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 39 | `0x7d1878` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise OR |
| 40 | `0x7d187c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 41 | `0x7d187c` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7d187c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7d187c` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x7d187c` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 45 | `0x7d187c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 46 | `0x7d1888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ImpulsMagnitude | (register, 0x5000, 4) | ? | — | 37 | 37 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 206 | 218 | 12 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 55 | 214 | 159 |
| vPosition | (unique, 0x3b500, 8) | ? | — | 120 | 229 | 109 |
| vPosition | (unique, 0x100000b8, 8) | ? | — | 120 | 223 | 103 |
| vPosition | (unique, 0x100000c0, 8) | ? | — | 120 | 224 | 104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ImpulsMagnitude | float | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vPosition | (unique, 0x3b500, 8) | 0x7d1868 | PTRSUB@0x7d1870 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d1820 | — |
| block_1 | BlockNode | B1 | 0x7d1840 | — |
| block_2 | BlockNode | B2 | 0x7d1848 | — |
| block_3 | BlockNode | B3 | 0x7d1850 | — |
| block_4 | BlockNode | B4 | 0x7d1868 | — |
| block_5 | BlockNode | B5 | 0x7d1868 | — |
| block_6 | BlockNode | B6 | 0x7d1880 | — |
| stmt_0 | StmtNode | assignment | 0x7d183c | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (const, 0x42480000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7d183c | 1 |
| expr_3 | ExprNode | None (ram, 0x7d1880, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7d1840 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d1840 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d1844 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7d1844 | 5 |
| expr_11 | ExprNode | None (ram, 0x7d1880, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d1844 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000f, 8) (unique, 0x100000c8, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d1844 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7d1848 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d1848 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d1848 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d1848 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d1848 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d1848 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d184c | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000020, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7d184c | 15 |
| expr_31 | ExprNode | None (ram, 0x7d1880, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d184c | 16 |
| expr_33 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d184c | 17 |
| expr_35 | ExprNode | (unique, 0x10000020, 1) (unique, 0x1000001f, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7d1850 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d1850 | 19 |
| expr_39 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d1850 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d185c | 21 |
| expr_43 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d185c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d1860 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d1864 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7d1868 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d1868 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000b8, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d1868 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d1868 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d1868 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | call | 0x7d1870 | 30 |
| expr_61 | ExprNode | None (ram, 0x322e50, 8), (unique, 0x10000028, 8), (const, 0x7b, 4), (unique, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x7d1870 | 31 |
| expr_63 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d1870 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7d1874 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d1874 | 34 |
| expr_69 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d1874 | 35 |
| expr_71 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d1874 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d1874 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000080, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d1874 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d1878 | 39 |
| expr_79 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_80 | StmtNode | store | 0x7d187c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d187c | 41 |
| expr_83 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d187c | 42 |
| expr_85 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d187c | 43 |
| expr_87 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d187c | 44 |
| expr_89 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000098, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d187c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8) | — | — |
| stmt_92 | StmtNode | return | 0x7d1888 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d183c | (unique, 0x2b00, 1) = float_less((const, 0x42480000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x42480000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x7d183c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d1880, 1) |  | (ram, 0x7d1880, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x7d1840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7d1840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x7d1844 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000f, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000000f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7d1844 | if ((unique, 0x30c00, 1)) goto (ram, 0x7d1880, 1) |  | (ram, 0x7d1880, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7d1844 | (unique, 0x1000000f, 8) = int_and((unique, 0x100000c8, 8), (const, 0x1, 8)) | (unique, 0x1000000f, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7d1844 | (unique, 0x100000c8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x7d1848 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x7d1848 | (unique, 0x10000038, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 10 | 0x7d1848 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x20, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x20, 8) | inferred |
| 11 | 0x7d1848 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x4, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8) | exact |
| 12 | 0x7d1848 | (unique, 0x100000d0, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000040, 8) | inferred |
| 13 | 0x7d1848 | (unique, 0xbc00, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8) | inferred |
| 14 | 0x7d184c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000020, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000020, 1), (const, 0x0, 1) | inferred |
| 15 | 0x7d184c | if ((unique, 0x30c00, 1)) goto (ram, 0x7d1880, 1) |  | (ram, 0x7d1880, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x7d184c | (unique, 0x1000001f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000001f, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 17 | 0x7d184c | (unique, 0x10000020, 1) = int_and((unique, 0x1000001f, 1), (const, 0x1, 1)) | (unique, 0x10000020, 1) | (unique, 0x1000001f, 1), (const, 0x1, 1) | inferred |
| 18 | 0x7d1850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7d1850 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7d1850 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x18, 8) | inferred |
| 21 | 0x7d185c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7d185c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7d1860 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x7d1864 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7d1868 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7d1868 | (unique, 0x3b500, 8) = phi((unique, 0x100000b8, 8), (unique, 0x100000c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000b8, 8), (unique, 0x100000c0, 8) | inferred |
| 27 | 0x7d1868 | (unique, 0x100000b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b8, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x7d1868 | (unique, 0x100000c0, 8) = copy((unique, 0x100000e0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000e0, 8) | inferred |
| 29 | 0x7d1868 | (unique, 0x100000e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e0, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x7d1870 | (ram, 0x322e50, 8)((unique, 0x10000028, 8), (const, 0x7b, 4), (unique, 0x100000e8, 8)) |  | (ram, 0x322e50, 8), (unique, 0x10000028, 8), (const, 0x7b, 4), (uni... | inferred |
| 31 | 0x7d1870 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 32 | 0x7d1870 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7d1874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7d1874 | (unique, 0x10000078, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 35 | 0x7d1874 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x20, 8) | inferred |
| 36 | 0x7d1874 | (unique, 0x100000f8, 8) = (unique, 0x100000f0, 8) + (const, 0x4, 8) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | exact |
| 37 | 0x7d1874 | (unique, 0x100000f0, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000080, 8) | inferred |
| 38 | 0x7d1874 | (unique, 0xc000, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8) | inferred |
| 39 | 0x7d1878 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 40 | 0x7d187c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 41 | 0x7d187c | (unique, 0x10000090, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 42 | 0x7d187c | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x20, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x20, 8) | inferred |
| 43 | 0x7d187c | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0x4, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | exact |
| 44 | 0x7d187c | (unique, 0x10000100, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000098, 8) | inferred |
| 45 | 0x7d187c | (unique, 0xc000, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8) | inferred |
| 46 | 0x7d1888 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1820\n0x7d183c"]
    BB1["Block 1\n0x7d1840\n0x7d1844"]
    BB2["Block 2\n0x7d1848\n0x7d184c"]
    BB3["Block 3\n0x7d1850\n0x7d1868"]
    BB4["Block 4\n0x7d1868\n0x7d1868"]
    BB5["Block 5\n0x7d1868\n0x7d187c"]
    BB6["Block 6\n0x7d1880\n0x7d1888"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1820 | 0x7d183c | 0 | 2 |
| 1 | 0x7d1840 | 0x7d1844 | 1 | 2 |
| 2 | 0x7d1848 | 0x7d184c | 1 | 2 |
| 3 | 0x7d1850 | 0x7d1868 | 1 | 2 |
| 4 | 0x7d1868 | 0x7d1868 | 1 | 1 |
| 5 | 0x7d1868 | 0x7d187c | 2 | 1 |
| 6 | 0x7d1880 | 0x7d1888 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1820\n0x7d183f"]
    BB1["Block 1\n0x7d1840\n0x7d1847"]
    BB2["Block 2\n0x7d1848\n0x7d184f"]
    BB3["Block 3\n0x7d1850\n0x7d187f"]
    BB4["Block 4\n0x7d1880\n0x7d188b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d1820 | 0x7d183f | 8 |
| 1 | 0x7d1840 | 0x7d1847 | 2 |
| 2 | 0x7d1848 | 0x7d184f | 2 |
| 3 | 0x7d1850 | 0x7d187f | 12 |
| 4 | 0x7d1880 | 0x7d188b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ImpulsMagnitude | float |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322e50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WindowRespondsToSoftCollision["WindowRespondsToSoftCollision"]
    WindowRespondsToSoftCollision_caller["WindowRespondsToSoftCollision"]
    WindowRespondsToSoftCollision_caller --> WindowRespondsToSoftCollision
    ReportGlassCollisionEvent_callee["ReportGlassCollisionEvent"]
    WindowRespondsToSoftCollision -->|"call"| ReportGlassCollisionEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WindowRespondsToSoftCollision` | `CGlass` | `0x32a740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportGlassCollisionEvent` | `CAudioEngine` | `0x322e50` | `0x7d1870` | No | Yes | ReportGlassCollisionEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946450` | — | — | DATA | No | Yes |
| `0x32a74c` | CGlass::WindowRespondsToSoftCollision | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x886590` | — | — | INDIRECTION | No | Yes |
| `0x90a590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGlass::WindowRespondsToSoftCollision | CGlass | WRITE | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

