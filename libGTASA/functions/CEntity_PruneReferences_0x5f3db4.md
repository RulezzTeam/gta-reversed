# Function: `PruneReferences`

> **Qualified Name:** `CEntity::PruneReferences`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3db4` |
| **Signature** | `void PruneReferences(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5f3db4` .. `0x5f3e0b` |

## Function Metadata

**Comment:**

references.cpp:416
DWARF DIE: a723f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PruneReferences(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3db4
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void PruneReferences(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CReference * | CReference
 */

/* references.cpp:416
   DWARF DIE: a723f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PruneReferences(CEntity * this) */

void __thiscall CEntity::PruneReferences(CEntity *this)

{
  CReference *pCVar1;
  CReference *pCVar2;
  CReference *pCVar3;
  
  pCVar1 = (CReference *)&this->pReferences;
                    /* Unresolved local var: CReference * * ppRef@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pNextRef@[???] */
  pCVar2 = *(CReference **)pCVar1;
  do {
    if (pCVar2 == (CReference *)0x0) {
      return;
    }
    while (pCVar3 = pCVar2, pCVar2 = pCVar3->pNext, *pCVar3->ppReferenceAddress == this) {
      pCVar1 = pCVar3;
      if (pCVar2 == (CReference *)0x0) {
        return;
      }
    }
    pCVar1->pNext = pCVar2;
    pCVar3->pNext = CReferences::pEmptyList;
    CReferences::pEmptyList = pCVar3;
    pCVar3->ppReferenceAddress = (void **)0x0;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3db8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 1 | `0x5f3db8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f3db8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 3 | `0x5f3db8` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x5f3dbc` | **INT_EQUAL** | `(unique, 0x10000056, 1)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x5f3dbc` | **CBRANCH** | `` | `(ram, 0x5f3e08, 1), (unique, 0x10000056, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f3dbc` | **MULTIEQUAL** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f3dbc` | **MULTIEQUAL** | `(unique, 0x1000004e, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5f3dbc` | **MULTIEQUAL** | `(unique, 0x10000057, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5f3dbc` | **COPY** | `(unique, 0x10000060, 8)` | `(unique, 0x1000004e, 8)` | Direct copy/assignment of a value |
| 10 | `0x5f3dbc` | **COPY** | `(unique, 0x10000080, 8)` | `(unique, 0x10000046, 8)` | Direct copy/assignment of a value |
| 11 | `0x5f3dcc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5f3dcc` | **MULTIEQUAL** | `(unique, 0x10000070, 8)` | `(unique, 0x10000060, 8), (unique, 0x10000068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5f3dcc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000080, 8), (unique, 0x10000088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5f3dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f3dcc` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x10000070, 8)` | Direct copy/assignment of a value |
| 16 | `0x5f3dd0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 17 | `0x5f3dd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 18 | `0x5f3dd4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f3dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 20 | `0x5f3ddc` | **CBRANCH** | `` | `(ram, 0x5f3e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5f3de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x4050, 8)` | Store value to memory address |
| 22 | `0x5f3de0` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(unique, 0x10000057, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f3de0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f3de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 25 | `0x5f3de8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f3df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x5f3df0` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(unique, 0x10000078, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f3df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f3df0` | **COPY** | `(unique, 0x10000078, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 30 | `0x5f3e04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x5f3e04` | **CBRANCH** | `` | `(ram, 0x5f3dc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5f3e04` | **COPY** | `(unique, 0x10000068, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 33 | `0x5f3e04` | **COPY** | `(unique, 0x10000088, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 34 | `0x5f3e08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x5f3e08` | **COPY** | `(ram, 0xcc3d18, 8)` | `(unique, 0x10000057, 8)` | Direct copy/assignment of a value |
| 36 | `0x5f3e08` | **COPY** | `(ram, 0xcc3d18, 8)` | `(unique, 0x10000057, 8)` | Direct copy/assignment of a value |
| 37 | `0x5f3e08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 19 | 108 | 89 |
| pCVar1 | (unique, 0x10000046, 8) | ? | — | 118 | 129 | 11 |
| pCVar1 | (unique, 0x10000080, 8) | ? | — | 107 | 129 | 22 |
| pCVar1 | (unique, 0x10000088, 8) | ? | — | 107 | 130 | 23 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 118 | 132 | 14 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 107 | 118 | 11 |
| pCVar2 | (unique, 0x1000004e, 8) | ? | — | 3 | 125 | 122 |
| pCVar2 | (unique, 0x10000060, 8) | ? | — | 90 | 125 | 35 |
| pCVar2 | (unique, 0x10000068, 8) | ? | — | 90 | 126 | 36 |
| pCVar2 | (unique, 0x10000070, 8) | ? | — | 90 | 127 | 37 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 2 | 119 | 117 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 14 | 126 | 112 |
| pCVar3 | (register, 0x4058, 8) | ? | — | 110 | 130 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000046, 8) | 0x5f3dbc | COPY@0x5f3dbc |
| pCVar1 | (register, 0x4040, 8) | 0x5f3dcc | MULTIEQUAL@0x5f3dbc, PTRSUB@0x5f3de0 |
| pCVar2 | (unique, 0x1000004e, 8) | 0x5f3dbc | INT_EQUAL@0x5f3dbc, COPY@0x5f3dbc |
| pCVar2 | (unique, 0x10000070, 8) | 0x5f3dcc | COPY@0x5f3dcc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3db4 | — |
| block_1 | BlockNode | B1 | 0x5f3dbc | — |
| block_2 | BlockNode | B2 | 0x5f3dcc | — |
| block_3 | BlockNode | B3 | 0x5f3e00 | — |
| block_4 | BlockNode | B4 | 0x5f3e08 | — |
| block_5 | BlockNode | B5 | 0x5f3de0 | — |
| block_6 | BlockNode | B6 | 0x5f3e08 | — |
| stmt_0 | StmtNode | load | 0x5f3db8 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3db8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3db8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000090, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3db8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3dbc | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 1) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5f3dbc | 5 |
| expr_11 | ExprNode | None (ram, 0x5f3e08, 1), (unique, 0x10000056, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f3dbc | 6 |
| expr_13 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3dbc | 7 |
| expr_15 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3dbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3dbc | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3dbc | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000046, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f3dcc | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f3dcc | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000060, 8), (unique, 0x10000068, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f3dcc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000080, 8), (unique, 0x10000088, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f3dcc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f3dcc | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (unique, 0x10000070, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5f3dd0 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5f3dd4 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f3dd4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000023, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f3dd8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5f3ddc | 20 |
| expr_41 | ExprNode | None (ram, 0x5f3e00, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | store | 0x5f3de0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x4050, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f3de0 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x10000057, 8), (const, 0x1a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f3de0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5f3de8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f3de8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000033, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5f3df0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f3df0 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x10000078, 8), (const, 0x23, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f3df0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3df0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000078, 8) (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f3e04 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5f3e04 | 31 |
| expr_63 | ExprNode | None (ram, 0x5f3dc8, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f3e04 | 32 |
| expr_65 | ExprNode | (unique, 0x10000068, 8) (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f3e04 | 33 |
| expr_67 | ExprNode | (unique, 0x10000088, 8) (register, 0x4058, 8) | — | — |
| stmt_68 | StmtNode | return | 0x5f3e08 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f3e08 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x10000057, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f3e08 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x10000057, 8) | — | — |
| stmt_74 | StmtNode | return | 0x5f3e08 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3db8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 1 | 0x5f3db8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x5f3db8 | (register, 0x4040, 8) = cast((unique, 0x10000090, 8)) | (register, 0x4040, 8) | (unique, 0x10000090, 8) | inferred |
| 3 | 0x5f3db8 | (unique, 0x10000098, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x5f3dbc | (unique, 0x10000056, 1) = int_equal((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 1) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f3dbc | if ((unique, 0x10000056, 1)) goto (ram, 0x5f3e08, 1) |  | (ram, 0x5f3e08, 1), (unique, 0x10000056, 1) | inferred |
| 6 | 0x5f3dbc | (unique, 0x10000046, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x5f3dbc | (unique, 0x1000004e, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x1000004e, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 8 | 0x5f3dbc | (unique, 0x10000057, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (unique, 0x10000057, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 9 | 0x5f3dbc | (unique, 0x10000060, 8) = copy((unique, 0x1000004e, 8)) | (unique, 0x10000060, 8) | (unique, 0x1000004e, 8) | inferred |
| 10 | 0x5f3dbc | (unique, 0x10000080, 8) = copy((unique, 0x10000046, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000046, 8) | inferred |
| 11 | 0x5f3dcc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5f3dcc | (unique, 0x10000070, 8) = phi((unique, 0x10000060, 8), (unique, 0x10000068, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000060, 8), (unique, 0x10000068, 8) | inferred |
| 13 | 0x5f3dcc | (register, 0x4040, 8) = phi((unique, 0x10000080, 8), (unique, 0x10000088, 8)) | (register, 0x4040, 8) | (unique, 0x10000080, 8), (unique, 0x10000088, 8) | inferred |
| 14 | 0x5f3dcc | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5f3dcc | (register, 0x4058, 8) = copy((unique, 0x10000070, 8)) | (register, 0x4058, 8) | (unique, 0x10000070, 8) | inferred |
| 16 | 0x5f3dd0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 17 | 0x5f3dd4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 18 | 0x5f3dd4 | (unique, 0x10000023, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f3dd8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x5f3ddc | if ((register, 0x108, 1)) goto (ram, 0x5f3e00, 1) |  | (ram, 0x5f3e00, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5f3de0 | *((unique, 0x1000002b, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x4050, 8) | exact |
| 22 | 0x5f3de0 | (ram, 0xcc3d18, 8) = indirect((unique, 0x10000057, 8), (const, 0x1a, 4)) | (ram, 0xcc3d18, 8) | (unique, 0x10000057, 8), (const, 0x1a, 4) | inferred |
| 23 | 0x5f3de0 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f3de8 | *((unique, 0x10000033, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (ram, 0xcc3d18, 8) | exact |
| 25 | 0x5f3de8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f3df0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x5f3df0 | (ram, 0xcc3d18, 8) = indirect((unique, 0x10000078, 8), (const, 0x23, 4)) | (ram, 0xcc3d18, 8) | (unique, 0x10000078, 8), (const, 0x23, 4) | inferred |
| 28 | 0x5f3df0 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5f3df0 | (unique, 0x10000078, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000078, 8) | (register, 0x4058, 8) | inferred |
| 30 | 0x5f3e04 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5f3e04 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3dc8, 1) |  | (ram, 0x5f3dc8, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x5f3e04 | (unique, 0x10000068, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000068, 8) | (register, 0x4050, 8) | inferred |
| 33 | 0x5f3e04 | (unique, 0x10000088, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000088, 8) | (register, 0x4058, 8) | inferred |
| 34 | 0x5f3e08 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x5f3e08 | (ram, 0xcc3d18, 8) = copy((unique, 0x10000057, 8)) | (ram, 0xcc3d18, 8) | (unique, 0x10000057, 8) | inferred |
| 36 | 0x5f3e08 | (ram, 0xcc3d18, 8) = copy((unique, 0x10000057, 8)) | (ram, 0xcc3d18, 8) | (unique, 0x10000057, 8) | inferred |
| 37 | 0x5f3e08 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3db4\n0x5f3dbc"]
    BB1["Block 1\n0x5f3dbc\n0x5f3dbc"]
    BB2["Block 2\n0x5f3dcc\n0x5f3ddc"]
    BB3["Block 3\n0x5f3e00\n0x5f3e04"]
    BB4["Block 4\n0x5f3e08\n0x5f3e08"]
    BB5["Block 5\n0x5f3de0\n0x5f3df8"]
    BB6["Block 6\n0x5f3e08\n0x5f3e08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3db4 | 0x5f3dbc | 0 | 1 |
| 1 | 0x5f3dbc | 0x5f3dbc | 2 | 2 |
| 2 | 0x5f3dcc | 0x5f3ddc | 2 | 2 |
| 3 | 0x5f3e00 | 0x5f3e04 | 1 | 2 |
| 4 | 0x5f3e08 | 0x5f3e08 | 1 | 0 |
| 5 | 0x5f3de0 | 0x5f3df8 | 1 | 1 |
| 6 | 0x5f3e08 | 0x5f3e08 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3db4\n0x5f3dbf"]
    BB1["Block 1\n0x5f3dc0\n0x5f3dc7"]
    BB2["Block 2\n0x5f3dc8\n0x5f3dcb"]
    BB3["Block 3\n0x5f3dcc\n0x5f3ddf"]
    BB4["Block 4\n0x5f3de0\n0x5f3dfb"]
    BB5["Block 5\n0x5f3dfc\n0x5f3dff"]
    BB6["Block 6\n0x5f3e00\n0x5f3e07"]
    BB7["Block 7\n0x5f3e08\n0x5f3e0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3db4 | 0x5f3dbf | 3 |
| 1 | 0x5f3dc0 | 0x5f3dc7 | 2 |
| 2 | 0x5f3dc8 | 0x5f3dcb | 1 |
| 3 | 0x5f3dcc | 0x5f3ddf | 5 |
| 4 | 0x5f3de0 | 0x5f3dfb | 7 |
| 5 | 0x5f3dfc | 0x5f3dff | 1 |
| 6 | 0x5f3e00 | 0x5f3e07 | 2 |
| 7 | 0x5f3e08 | 0x5f3e0b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PruneReferences["PruneReferences"]
    PruneReferences_caller["PruneReferences"]
    PruneReferences_caller --> PruneReferences
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PruneReferences` | `CEntity` | `0x321d10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f38` | — | — | DATA | No | Yes |
| `0x321d1c` | CEntity::PruneReferences | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x879380` | — | — | INDIRECTION | No | Yes |
| `0x8d3068` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
