# Function: `SetPlantFriendlyFlagInAtomicMI`

> **Qualified Name:** `CPlantMgr::SetPlantFriendlyFlagInAtomicMI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490d00` |
| **Signature** | `bool8 SetPlantFriendlyFlagInAtomicMI(CAtomicModelInfo * pModelInfo)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x490d00` .. `0x490dbf` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:1838
DWARF DIE: 46bd51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490d00
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 SetPlantFriendlyFlagInAtomicMI(CAtomicModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatesPlants @ 0x32a7f0 | SurfaceInfos_c
 * CALLEE: CreatesObjects @ 0x31dae0 | SurfaceInfos_c
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 * TYPE: long | long
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: short | short
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* PC_PlantsMgr.cpp:1838
   DWARF DIE: 46bd51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPlantMgr::SetPlantFriendlyFlagInAtomicMI(CAtomicModelInfo *pModelInfo)

{
  short sVar1;
  bool8 bVar2;
  CCollisionData *pCVar3;
  long lVar4;
  long lVar5;
  CColTriangle *pCVar6;
  
                    /* Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: int32 count@[???] */
                    /* Begin: inline void SetIsPlantFriendly(CAtomicModelInfo * this, uint32
                       isPFriendly) */
  (pModelInfo->super_CBaseModelInfo).m_flags = (pModelInfo->super_CBaseModelInfo).m_flags & 0xfdff;
  pCVar3 = ((pModelInfo->super_CBaseModelInfo).m_pColModel)->m_pColData;
  if ((pCVar3 != (CCollisionData *)0x0) && (sVar1 = pCVar3->m_nNoOfTriangles, 0 < (long)sVar1)) {
    lVar4 = 0;
    lVar5 = 0xc;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CColTriangle * pColTri@[???] */
      pCVar6 = pCVar3->m_pTriangleArray;
      bVar2 = SurfaceInfos_c::CreatesPlants
                        (&g_surfaceInfos,(uint)*(byte *)((long)&pCVar6->m_nIndex1 + lVar5));
      if ((bVar2 != '\0') ||
         (bVar2 = SurfaceInfos_c::CreatesObjects
                            (&g_surfaceInfos,(uint)*(byte *)((long)&pCVar6->m_nIndex1 + lVar5)),
         bVar2 != '\0')) {
                    /* Begin: inline void SetIsPlantFriendly(CAtomicModelInfo * this, uint32
                       isPFriendly) */
        (pModelInfo->super_CBaseModelInfo).m_flags =
             (pModelInfo->super_CBaseModelInfo).m_flags | 0x200;
        return '\x01';
      }
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar4 < sVar1);
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490d1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x490d1c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x490d1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000034, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x490d20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x490d20` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x490d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x490d28` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 7 | `0x490d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 8 | `0x490d2c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x490d2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000054, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x490d30` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x490d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x490d34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x490d34` | **CBRANCH** | `` | `(ram, 0x490d90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x490d38` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x490d38` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x490d38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x490d40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 18 | `0x490d40` | **CBRANCH** | `` | `(ram, 0x490d90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x490d4c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x490d50` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 21 | `0x490d54` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x490d54` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x490d54` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x490d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x490d5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x490d5c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x490d5c` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (register, 0x40c0, 8)` | Integer addition |
| 28 | `0x490d5c` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 29 | `0x490d5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 30 | `0x490d60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a7f0, 8), (unique, 0x10000024, 8), (register, 0x4008, 4)` | Direct function call |
| 31 | `0x490d60` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x490d60` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x490d68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x490d68` | **CBRANCH** | `` | `(ram, 0x490d98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x490d6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x490d6c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x490d6c` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (register, 0x40c0, 8)` | Integer addition |
| 38 | `0x490d6c` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 39 | `0x490d6c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 40 | `0x490d74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dae0, 8), (unique, 0x1000002c, 8), (register, 0x4008, 4)` | Direct function call |
| 41 | `0x490d74` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x490d74` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x490d7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x490d7c` | **CBRANCH** | `` | `(ram, 0x490d98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x490d80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x490d88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Integer addition |
| 47 | `0x490d8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 48 | `0x490d8c` | **CBRANCH** | `` | `(ram, 0x490d54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x490d98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x490d98` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x490d98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x490da0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 53 | `0x490da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 54 | `0x490da4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x490da4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ac, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x490dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x490dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x490dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x490dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4000, 8) | ? | — | 432 | 447 | 15 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 119 | 338 | 219 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 119 | 444 | 325 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 71 | 338 | 267 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 103 | 335 | 232 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 103 | 335 | 232 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 68 | 335 | 267 |
| pCVar6 | (register, 0x40c8, 8) | ? | — | 73 | 443 | 370 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 51 | 52 | 1 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 47 | 440 | 393 |
| bVar2 | (register, 0x4000, 1) | ? | — | 82 | 85 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 95 | 98 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CAtomicModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40c0, 8) | 0x490d54 | INT_ADD@0x490d5c, INT_ADD@0x490d6c, INT_ADD@0x490d88 |
| lVar4 | (register, 0x40b8, 8) | 0x490d54 | INT_ADD@0x490d80 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490d00 | — |
| block_1 | BlockNode | B1 | 0x490d38 | — |
| block_2 | BlockNode | B2 | 0x490d44 | — |
| block_3 | BlockNode | B3 | 0x490d54 | — |
| block_4 | BlockNode | B4 | 0x490d6c | — |
| block_5 | BlockNode | B5 | 0x490d98 | — |
| block_6 | BlockNode | B6 | 0x490d80 | — |
| block_7 | BlockNode | B7 | 0x490d90 | — |
| stmt_0 | StmtNode | load | 0x490d1c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x490d1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x490d1c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000034, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x490d20 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x490d20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x490d20 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x490d28 | 6 |
| expr_13 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfdff, 2) | — | — |
| stmt_14 | StmtNode | store | 0x490d2c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x490d2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x490d2c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000054, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x490d30 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x490d30 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x490d34 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x490d34 | 13 |
| expr_27 | ExprNode | None (ram, 0x490d90, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x490d38 | 14 |
| expr_29 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x490d38 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x490d38 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x490d40 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x40b0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x490d40 | 18 |
| expr_37 | ExprNode | None (ram, 0x490d90, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x490d4c | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x490d50 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x490d54 | 21 |
| expr_43 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x490d54 | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x490d54 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x490d54 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x490d5c | 25 |
| expr_51 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x490d5c | 26 |
| expr_53 | ExprNode | (unique, 0x1000007c, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x490d5c | 27 |
| expr_55 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (register, 0x40c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x490d5c | 28 |
| expr_57 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x490d5c | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_60 | StmtNode | call | 0x490d60 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x32a7f0, 8), (unique, 0x10000024, 8), (register,... | — | — |
| stmt_62 | StmtNode | assignment | 0x490d60 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x490d60 | 32 |
| expr_65 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x490d68 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x490d68 | 34 |
| expr_69 | ExprNode | None (ram, 0x490d98, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | load | 0x490d6c | 35 |
| expr_71 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x490d6c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x490d6c | 37 |
| expr_75 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (register, 0x40c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x490d6c | 38 |
| expr_77 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x490d6c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_80 | StmtNode | call | 0x490d74 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x31dae0, 8), (unique, 0x1000002c, 8), (register,... | — | — |
| stmt_82 | StmtNode | assignment | 0x490d74 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x490d74 | 42 |
| expr_85 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x490d7c | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x490d7c | 44 |
| expr_89 | ExprNode | None (ram, 0x490d98, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x490d80 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x490d88 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x490d8c | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x490d8c | 48 |
| expr_97 | ExprNode | None (ram, 0x490d54, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | load | 0x490d98 | 49 |
| expr_99 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x490d98 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x490d98 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009c, 8), (const, 0x2c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x490da0 | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_106 | StmtNode | store | 0x490da4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x490da4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x490da4 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ac, 8), (const, 0x2c, 8) | — | — |
| stmt_112 | StmtNode | return | 0x490dbc | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x490dbc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x490dbc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | return | 0x490dbc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490d1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x490d1c | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x490d1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000034, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x490d20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x490d20 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x490d20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x30, 8) | inferred |
| 6 | 0x490d28 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfdff, 2) | inferred |
| 7 | 0x490d2c | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 8 | 0x490d2c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x490d2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000054, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x490d30 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x490d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 12 | 0x490d34 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x490d34 | if ((unique, 0x31600, 1)) goto (ram, 0x490d90, 1) |  | (ram, 0x490d90, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x490d38 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x490d38 | (register, 0x40b0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b0, 8) | (unique, 0x4c100, 2) | inferred |
| 16 | 0x490d38 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 17 | 0x490d40 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x40b0, 8) | inferred |
| 18 | 0x490d40 | if ((unique, 0x2400, 1)) goto (ram, 0x490d90, 1) |  | (ram, 0x490d90, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x490d4c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x490d50 | (register, 0x40c0, 8) = copy((const, 0xc, 8)) | (register, 0x40c0, 8) | (const, 0xc, 8) | inferred |
| 21 | 0x490d54 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x490d54 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x490d54 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x490d54 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 25 | 0x490d5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x490d5c | (unique, 0x1000007c, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x490d5c | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (register, 0x40c0, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (register, 0x40c0, 8) | exact |
| 28 | 0x490d5c | (unique, 0x100000e4, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000007c, 8) | inferred |
| 29 | 0x490d5c | (unique, 0xe300, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ec, 8) | inferred |
| 30 | 0x490d60 | (register, 0x4000, 1) = (ram, 0x32a7f0, 8)((unique, 0x10000024, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32a7f0, 8), (unique, 0x10000024, 8), (register, 0x4008, 4) | inferred |
| 31 | 0x490d60 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 32 | 0x490d60 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 33 | 0x490d68 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 34 | 0x490d68 | if ((unique, 0x31300, 1)) goto (ram, 0x490d98, 1) |  | (ram, 0x490d98, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x490d6c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x490d6c | (unique, 0x1000008c, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x490d6c | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (register, 0x40c0, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (register, 0x40c0, 8) | exact |
| 38 | 0x490d6c | (unique, 0x100000f4, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000008c, 8) | inferred |
| 39 | 0x490d6c | (unique, 0xe300, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fc, 8) | inferred |
| 40 | 0x490d74 | (register, 0x4000, 1) = (ram, 0x31dae0, 8)((unique, 0x1000002c, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31dae0, 8), (unique, 0x1000002c, 8), (register, 0x4008, 4) | inferred |
| 41 | 0x490d74 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 42 | 0x490d74 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 43 | 0x490d7c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 44 | 0x490d7c | if ((unique, 0x31300, 1)) goto (ram, 0x490d98, 1) |  | (ram, 0x490d98, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x490d80 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 46 | 0x490d88 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | exact |
| 47 | 0x490d8c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 48 | 0x490d8c | if ((unique, 0x2400, 1)) goto (ram, 0x490d54, 1) |  | (ram, 0x490d54, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x490d98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x490d98 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x490d98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009c, 8), (const, 0x2c, 8) | inferred |
| 52 | 0x490da0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 53 | 0x490da4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 54 | 0x490da4 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x490da4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ac, 8), (const, 0x2c, 8) | inferred |
| 56 | 0x490dbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x490dbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x490dbc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x490dbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x490d00\n0x490d34"]
    BB1["Block 1\n0x490d38\n0x490d40"]
    BB2["Block 2\n0x490d44\n0x490d50"]
    BB3["Block 3\n0x490d54\n0x490d68"]
    BB4["Block 4\n0x490d6c\n0x490d7c"]
    BB5["Block 5\n0x490d98\n0x490dbc"]
    BB6["Block 6\n0x490d80\n0x490d8c"]
    BB7["Block 7\n0x490d90\n0x490dbc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x490d00 | 0x490d34 | 0 | 2 |
| 1 | 0x490d38 | 0x490d40 | 1 | 2 |
| 2 | 0x490d44 | 0x490d50 | 1 | 1 |
| 3 | 0x490d54 | 0x490d68 | 2 | 2 |
| 4 | 0x490d6c | 0x490d7c | 1 | 2 |
| 5 | 0x490d98 | 0x490dbc | 2 | 0 |
| 6 | 0x490d80 | 0x490d8c | 1 | 2 |
| 7 | 0x490d90 | 0x490dbc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x490d00\n0x490d37"]
    BB1["Block 1\n0x490d38\n0x490d43"]
    BB2["Block 2\n0x490d44\n0x490d53"]
    BB3["Block 3\n0x490d54\n0x490d6b"]
    BB4["Block 4\n0x490d6c\n0x490d7f"]
    BB5["Block 5\n0x490d80\n0x490d8f"]
    BB6["Block 6\n0x490d90\n0x490d97"]
    BB7["Block 7\n0x490d98\n0x490da7"]
    BB8["Block 8\n0x490da8\n0x490dbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x490d00 | 0x490d37 | 14 |
| 1 | 0x490d38 | 0x490d43 | 3 |
| 2 | 0x490d44 | 0x490d53 | 4 |
| 3 | 0x490d54 | 0x490d6b | 6 |
| 4 | 0x490d6c | 0x490d7f | 5 |
| 5 | 0x490d80 | 0x490d8f | 4 |
| 6 | 0x490d90 | 0x490d97 | 2 |
| 7 | 0x490d98 | 0x490da7 | 4 |
| 8 | 0x490da8 | 0x490dbf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32a7f0, 8) |
| call_arg | callee: (ram, 0x31dae0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPlantFriendlyFlagInAtomicMI["SetPlantFriendlyFlagInAtomicMI"]
    SetPlantFriendlyFlagInAtomicMI_caller["SetPlantFriendlyFlagInAtomicMI"]
    SetPlantFriendlyFlagInAtomicMI_caller --> SetPlantFriendlyFlagInAtomicMI
    CreatesPlants_callee["CreatesPlants"]
    SetPlantFriendlyFlagInAtomicMI -->|"call"| CreatesPlants_callee
    CreatesObjects_callee["CreatesObjects"]
    SetPlantFriendlyFlagInAtomicMI -->|"call"| CreatesObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPlantFriendlyFlagInAtomicMI` | `CPlantMgr` | `0x323df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatesPlants` | `SurfaceInfos_c` | `0x32a7f0` | `0x490d60` | No | Yes | CreatesPlants |
| `CreatesObjects` | `SurfaceInfos_c` | `0x31dae0` | `0x490d74` | No | Yes | CreatesObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942fa8` | — | — | DATA | No | Yes |
| `0x323dfc` | CPlantMgr::SetPlantFriendlyFlagInAtomicMI | CPlantMgr | COMPUTED_CALL | Yes | Yes |
| `0x870890` | — | — | INDIRECTION | No | Yes |
| `0x8af910` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPlantMgr::SetPlantFriendlyFlagInAtomicMI | CPlantMgr | WRITE | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

