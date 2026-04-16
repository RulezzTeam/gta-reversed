# Function: `_ColEntityCache_Add`

> **Qualified Name:** `CPlantMgr::_ColEntityCache_Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ff68` |
| **Signature** | `CPlantColEntEntry * _ColEntityCache_Add(CEntity * pEntity, bool8 bCheckCacheFirst)` |
| **Return Type** | `CPlantColEntEntry *` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x48ff68` .. `0x48ffd7` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:861
DWARF DIE: 46ac68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ff68
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: CPlantColEntEntry * _ColEntityCache_Add(CEntity * pEntity, bool8 bCheckCacheFirst)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddEntry @ 0x48ffd8 | CPlantColEntEntry
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 */

/* PC_PlantsMgr.cpp:861
   DWARF DIE: 46ac68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPlantColEntEntry * CPlantMgr::_ColEntityCache_Add(CEntity *pEntity,bool8 bCheckCacheFirst)

{
  CPlantColEntEntry *pCVar1;
  CPlantColEntEntry *pCVar2;
  
                    /* Unresolved local var: CPlantColEntEntry * pEntry@[???] */
  pCVar2 = m_UnusedColEntListHead;
  pCVar1 = m_CloseColEntListHead;
  if (bCheckCacheFirst != '\0') {
    for (; pCVar1 != (CPlantColEntEntry *)0x0; pCVar1 = pCVar1->m_pNextEntry) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
      if (pCVar1->m_pEntity == pEntity) {
        return pCVar1;
      }
    }
  }
  if ((m_UnusedColEntListHead == (CPlantColEntEntry *)0x0) ||
     (pCVar1 = CPlantColEntEntry::AddEntry(m_UnusedColEntListHead,pEntity),
     pCVar1 == (CPlantColEntEntry *)0x0)) {
    pCVar2 = (CPlantColEntEntry *)0x0;
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ff68` | **COPY** | `(unique, 0x1000002d, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 1 | `0x48ff7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x48ff7c` | **CBRANCH** | `` | `(ram, 0x48ffa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x48ff7c` | **COPY** | `(unique, 0x1000003d, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 4 | `0x48ff8c` | **INT_NOTEQUAL** | `(unique, 0x1000001c, 1)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x48ff8c` | **CBRANCH** | `` | `(ram, 0x48ffa4, 1), (unique, 0x1000001c, 1)` | Conditional branch based on boolean condition |
| 6 | `0x48ff8c` | **MULTIEQUAL** | `(unique, 0x10000014, 8)` | `(unique, 0x10000035, 8), (unique, 0x1000003d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x48ff90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 8 | `0x48ff90` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48ff94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 10 | `0x48ff98` | **CBRANCH** | `` | `(ram, 0x48ffc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48ff9c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x48ff9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000014, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48ffa0` | **COPY** | `(unique, 0x10000035, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 14 | `0x48ffb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9f19b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x48ffb0` | **CBRANCH** | `` | `(ram, 0x48ffc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x48ffbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48ffd8, 8), (ram, 0x9f19b8, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x48ffbc` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48ffbc` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48ffc0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x48ffc0` | **CBRANCH** | `` | `(ram, 0x48ffc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x48ffc4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x48ffc4` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x48ffc4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x48ffc8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000002d, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x48ffc8` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x48ffc8` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x48ffcc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 28 | `0x48ffcc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000014, 8)` | Direct copy/assignment of a value |
| 29 | `0x48ffd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x48ffd4` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 31 | `0x48ffd4` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 32 | `0x48ffd4` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 33 | `0x48ffd4` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 34 | `0x48ffd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckCacheFirst | (register, 0x4008, 1) | ? | — | 19 | 19 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 34 | 54 | 20 |
| pCVar1 | (unique, 0x10000014, 8) | ? | — | 26 | 180 | 154 |
| pCVar1 | (unique, 0x10000035, 8) | ? | — | 165 | 185 | 20 |
| pCVar1 | (unique, 0x1000003d, 8) | ? | — | 165 | 186 | 21 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 54 | 55 | 1 |
| pCVar2 | (unique, 0x1000002d, 8) | ? | — | 149 | 184 | 35 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 64 | 149 | 85 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 57 | 149 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckCacheFirst | typedef bool8 uchar | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pEntity | CEntity * | (register, 0x4000, 8) |
| pCVar1 | CPlantColEntEntry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000014, 8) | 0x48ff8c | INT_NOTEQUAL@0x48ff8c, PTRSUB@0x48ff90, COPY@0x48ffcc, PTRSUB@0x48ff9c |
| pCVar2 | (register, 0x4098, 8) | 0x48ffc8 | COPY@0x48ffcc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ff68 | — |
| block_1 | BlockNode | B1 | 0x48ff8c | — |
| block_2 | BlockNode | B2 | 0x48ff90 | — |
| block_3 | BlockNode | B3 | 0x48ffc8 | — |
| block_4 | BlockNode | B4 | 0x48ff9c | — |
| block_5 | BlockNode | B5 | 0x48ffa4 | — |
| block_6 | BlockNode | B6 | 0x48ffb4 | — |
| block_7 | BlockNode | B7 | 0x48ffc4 | — |
| block_8 | BlockNode | B8 | 0x48ffc8 | — |
| stmt_0 | StmtNode | assignment | 0x48ff68 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ff7c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x48ff7c | 2 |
| expr_5 | ExprNode | None (ram, 0x48ffa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ff7c | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ff8c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x48ff8c | 5 |
| expr_11 | ExprNode | None (ram, 0x48ffa4, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ff8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_14 | StmtNode | load | 0x48ff90 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ff90 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ff94 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x48ff98 | 10 |
| expr_21 | ExprNode | None (ram, 0x48ffc8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x48ff9c | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ff9c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000014, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ffa0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 8) (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ffb0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (ram, 0x9f19b8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x48ffb0 | 15 |
| expr_31 | ExprNode | None (ram, 0x48ffc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x48ffbc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x48ffd8, 8), (ram, 0x9f19b8, 8), (register, 0x40... | — | — |
| stmt_34 | StmtNode | assignment | 0x48ffbc | 17 |
| expr_35 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48ffbc | 18 |
| expr_37 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48ffc0 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x48ffc0 | 20 |
| expr_41 | ExprNode | None (ram, 0x48ffc8, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x48ffc4 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48ffc4 | 22 |
| expr_45 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48ffc4 | 23 |
| expr_47 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48ffc8 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (unique, 0x1000002d, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48ffc8 | 25 |
| expr_51 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48ffc8 | 26 |
| expr_53 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48ffcc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48ffcc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x10000014, 8) | — | — |
| stmt_58 | StmtNode | return | 0x48ffd4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48ffd4 | 30 |
| expr_61 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48ffd4 | 31 |
| expr_63 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48ffd4 | 32 |
| expr_65 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48ffd4 | 33 |
| expr_67 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x48ffd4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ff68 | (unique, 0x1000002d, 8) = copy((ram, 0x9f19b8, 8)) | (unique, 0x1000002d, 8) | (ram, 0x9f19b8, 8) | inferred |
| 1 | 0x48ff7c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 2 | 0x48ff7c | if ((unique, 0x31500, 1)) goto (ram, 0x48ffa4, 1) |  | (ram, 0x48ffa4, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x48ff7c | (unique, 0x1000003d, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x1000003d, 8) | (ram, 0x9f19c0, 8) | inferred |
| 4 | 0x48ff8c | (unique, 0x1000001c, 1) = int_notequal((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 1) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48ff8c | if ((unique, 0x1000001c, 1)) goto (ram, 0x48ffa4, 1) |  | (ram, 0x48ffa4, 1), (unique, 0x1000001c, 1) | inferred |
| 6 | 0x48ff8c | (unique, 0x10000014, 8) = phi((unique, 0x10000035, 8), (unique, 0x1000003d, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | inferred |
| 7 | 0x48ff90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 8 | 0x48ff90 | (unique, 0x1000001d, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48ff94 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x48ff98 | if ((register, 0x108, 1)) goto (ram, 0x48ffc8, 1) |  | (ram, 0x48ffc8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x48ff9c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x48ff9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000014, 8), (const, 0x18, 8) | inferred |
| 13 | 0x48ffa0 | (unique, 0x10000035, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000035, 8) | (register, 0x4098, 8) | inferred |
| 14 | 0x48ffb0 | (unique, 0x31600, 1) = int_equal((ram, 0x9f19b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9f19b8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x48ffb0 | if ((unique, 0x31600, 1)) goto (ram, 0x48ffc4, 1) |  | (ram, 0x48ffc4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x48ffbc | (register, 0x4000, 8) = (ram, 0x48ffd8, 8)((ram, 0x9f19b8, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48ffd8, 8), (ram, 0x9f19b8, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x48ffbc | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x36, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x36, 4) | inferred |
| 18 | 0x48ffbc | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x36, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x36, 4) | inferred |
| 19 | 0x48ffc0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x48ffc0 | if ((unique, 0x31400, 1)) goto (ram, 0x48ffc8, 1) |  | (ram, 0x48ffc8, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x48ffc4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x48ffc4 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 23 | 0x48ffc4 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 24 | 0x48ffc8 | (register, 0x4098, 8) = phi((unique, 0x1000002d, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x1000002d, 8), (register, 0x4098, 8) | inferred |
| 25 | 0x48ffc8 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 26 | 0x48ffc8 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 27 | 0x48ffcc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x48ffcc | (register, 0x4000, 8) = copy((unique, 0x10000014, 8)) | (register, 0x4000, 8) | (unique, 0x10000014, 8) | inferred |
| 29 | 0x48ffd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x48ffd4 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 31 | 0x48ffd4 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 32 | 0x48ffd4 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 33 | 0x48ffd4 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 34 | 0x48ffd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x48ff68\n0x48ff7c"]
    BB1["Block 1\n0x48ff8c\n0x48ff8c"]
    BB2["Block 2\n0x48ff90\n0x48ff98"]
    BB3["Block 3\n0x48ffc8\n0x48ffd4"]
    BB4["Block 4\n0x48ff9c\n0x48ffa0"]
    BB5["Block 5\n0x48ffa4\n0x48ffb0"]
    BB6["Block 6\n0x48ffb4\n0x48ffc0"]
    BB7["Block 7\n0x48ffc4\n0x48ffc4"]
    BB8["Block 8\n0x48ffc8\n0x48ffd4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ff68 | 0x48ff7c | 0 | 2 |
| 1 | 0x48ff8c | 0x48ff8c | 2 | 2 |
| 2 | 0x48ff90 | 0x48ff98 | 1 | 2 |
| 3 | 0x48ffc8 | 0x48ffd4 | 1 | 0 |
| 4 | 0x48ff9c | 0x48ffa0 | 1 | 1 |
| 5 | 0x48ffa4 | 0x48ffb0 | 2 | 2 |
| 6 | 0x48ffb4 | 0x48ffc0 | 1 | 2 |
| 7 | 0x48ffc4 | 0x48ffc4 | 2 | 1 |
| 8 | 0x48ffc8 | 0x48ffd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48ff68\n0x48ff7f"]
    BB1["Block 1\n0x48ff80\n0x48ff8f"]
    BB2["Block 2\n0x48ff90\n0x48ff9b"]
    BB3["Block 3\n0x48ff9c\n0x48ffa3"]
    BB4["Block 4\n0x48ffa4\n0x48ffb3"]
    BB5["Block 5\n0x48ffb4\n0x48ffc3"]
    BB6["Block 6\n0x48ffc4\n0x48ffc7"]
    BB7["Block 7\n0x48ffc8\n0x48ffd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ff68 | 0x48ff7f | 6 |
| 1 | 0x48ff80 | 0x48ff8f | 4 |
| 2 | 0x48ff90 | 0x48ff9b | 3 |
| 3 | 0x48ff9c | 0x48ffa3 | 2 |
| 4 | 0x48ffa4 | 0x48ffb3 | 4 |
| 5 | 0x48ffb4 | 0x48ffc3 | 4 |
| 6 | 0x48ffc4 | 0x48ffc7 | 1 |
| 7 | 0x48ffc8 | 0x48ffd7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckCacheFirst | typedef bool8 uchar |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48ffd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _ColEntityCache_Add["_ColEntityCache_Add"]
    AddEntry_callee["AddEntry"]
    _ColEntityCache_Add -->|"call"| AddEntry_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddEntry` | `CPlantColEntEntry` | `0x48ffd8` | `0x48ffbc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870820` | — | — | INDIRECTION | No | Yes |
| `0x8af738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlantMgr::_ColEntityCache_Add | CPlantMgr | WRITE | Yes | Yes |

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

