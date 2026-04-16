# Function: `CleanUpOldReference`

> **Qualified Name:** `CEntity::CleanUpOldReference`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3e0c` |
| **Signature** | `void CleanUpOldReference(CEntity * this, CEntity * * ppAddress)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5f3e0c` .. `0x5f3e57` |

## Function Metadata

**Comment:**

references.cpp:335
DWARF DIE: a72431
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CleanUpOldReference(CEntity * this, CEntity * * ppAddress)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3e0c
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void CleanUpOldReference(CEntity * this, CEntity * * ppAddress)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CReference * | CReference
 */

/* references.cpp:335
   DWARF DIE: a72431
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CleanUpOldReference(CEntity * this, CEntity * * ppAddress) */

void __thiscall CEntity::CleanUpOldReference(CEntity *this,CEntity **ppAddress)

{
  CReference *pCVar1;
  CReference *pCVar2;
  
  pCVar1 = (CReference *)&this->pReferences;
  pCVar2 = this->pReferences;
  while( true ) {
    if (pCVar2 == (CReference *)0x0) {
      return;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: CReference * * ppOldRef@[???]
                       Unresolved local var: CReference * pRef@[???] */
    if (pCVar2->ppReferenceAddress == ppAddress) break;
    pCVar1 = pCVar2;
    pCVar2 = pCVar2->pNext;
  }
  pCVar1->pNext = pCVar2->pNext;
  pCVar2->pNext = CReferences::pEmptyList;
  CReferences::pEmptyList = pCVar2;
  pCVar2->ppReferenceAddress = (void **)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x5f3e0c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f3e10` | **INT_EQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5f3e10` | **CBRANCH** | `` | `(ram, 0x5f3e30, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f3e10` | **MULTIEQUAL** | `(unique, 0x10000009, 8)` | `(unique, 0x1000005b, 8), (unique, 0x10000063, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5f3e10` | **MULTIEQUAL** | `(unique, 0x10000011, 8)` | `(unique, 0x1000006b, 8), (unique, 0x10000073, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5f3e10` | **COPY** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000083, 8)` | Direct copy/assignment of a value |
| 7 | `0x5f3e10` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8 | `0x5f3e10` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x5f3e14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5f3e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f3e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 12 | `0x5f3e1c` | **CBRANCH** | `` | `(ram, 0x5f3e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f3e20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 14 | `0x5f3e20` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f3e2c` | **COPY** | `(unique, 0x10000063, 8)` | `(unique, 0x10000011, 8)` | Direct copy/assignment of a value |
| 16 | `0x5f3e2c` | **COPY** | `(unique, 0x10000073, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 17 | `0x5f3e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x5f3e30` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 19 | `0x5f3e34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 20 | `0x5f3e34` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f3e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4048, 8)` | Store value to memory address |
| 22 | `0x5f3e40` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f3e40` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f3e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 25 | `0x5f3e48` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f3e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x5f3e50` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(unique, 0x1000007b, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f3e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f3e50` | **COPY** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000011, 8)` | Direct copy/assignment of a value |
| 30 | `0x5f3e54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x5f3e54` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 83 | 83 | 0 |
| pCVar1 | (unique, 0x10000009, 8) | ? | — | 74 | 88 | 14 |
| pCVar1 | (unique, 0x1000005b, 8) | ? | — | 74 | 91 | 17 |
| pCVar1 | (unique, 0x10000063, 8) | ? | — | 74 | 92 | 18 |
| pCVar2 | (unique, 0x10000011, 8) | ? | — | 2 | 95 | 93 |
| pCVar2 | (unique, 0x1000006b, 8) | ? | — | 75 | 93 | 18 |
| pCVar2 | (unique, 0x10000073, 8) | ? | — | 75 | 94 | 19 |
| ppAddress | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| ppAddress | CEntity * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000009, 8) | 0x5f3e10 | PTRSUB@0x5f3e40 |
| pCVar2 | (unique, 0x10000011, 8) | 0x5f3e10 | INT_EQUAL@0x5f3e10, PTRSUB@0x5f3e14, PTRSUB@0x5f3e34, PTRSUB@0x5f3e48, PTRSUB@0x5f3e50,... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3e0c | — |
| block_1 | BlockNode | B1 | 0x5f3e10 | — |
| block_2 | BlockNode | B2 | 0x5f3e14 | — |
| block_3 | BlockNode | B3 | 0x5f3e34 | — |
| block_4 | BlockNode | B4 | 0x5f3e20 | — |
| block_5 | BlockNode | B5 | 0x5f3e30 | — |
| stmt_0 | StmtNode | load | 0x5f3e0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3e0c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3e10 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 1) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f3e10 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f3e30, 1), (unique, 0x10000019, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3e10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3e10 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (unique, 0x1000006b, 8), (unique, 0x10000073, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f3e10 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000083, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3e10 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3e10 | 8 |
| expr_17 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5f3e14 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3e14 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f3e18 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5f3e1c | 12 |
| expr_25 | ExprNode | None (ram, 0x5f3e34, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5f3e20 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f3e20 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f3e2c | 15 |
| expr_31 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000011, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f3e2c | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5f3e30 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f3e30 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5f3e34 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f3e34 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5f3e40 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f3e40 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x1e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f3e40 | 23 |
| expr_47 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5f3e48 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f3e48 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5f3e50 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f3e50 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x1000007b, 8), (const, 0x27, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f3e50 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3e50 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000011, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5f3e54 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f3e54 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x5f3e0c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x5f3e10 | (unique, 0x10000019, 1) = int_equal((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 1) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f3e10 | if ((unique, 0x10000019, 1)) goto (ram, 0x5f3e30, 1) |  | (ram, 0x5f3e30, 1), (unique, 0x10000019, 1) | inferred |
| 4 | 0x5f3e10 | (unique, 0x10000009, 8) = phi((unique, 0x1000005b, 8), (unique, 0x10000063, 8)) | (unique, 0x10000009, 8) | (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | inferred |
| 5 | 0x5f3e10 | (unique, 0x10000011, 8) = phi((unique, 0x1000006b, 8), (unique, 0x10000073, 8)) | (unique, 0x10000011, 8) | (unique, 0x1000006b, 8), (unique, 0x10000073, 8) | inferred |
| 6 | 0x5f3e10 | (unique, 0x1000005b, 8) = copy((unique, 0x10000083, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000083, 8) | inferred |
| 7 | 0x5f3e10 | (unique, 0x1000006b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x5f3e10 | (unique, 0x10000083, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x5f3e14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5f3e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5f3e18 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x5f3e1c | if ((register, 0x108, 1)) goto (ram, 0x5f3e34, 1) |  | (ram, 0x5f3e34, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5f3e20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 14 | 0x5f3e20 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f3e2c | (unique, 0x10000063, 8) = copy((unique, 0x10000011, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000011, 8) | inferred |
| 16 | 0x5f3e2c | (unique, 0x10000073, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000073, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x5f3e30 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x5f3e30 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 19 | 0x5f3e34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 20 | 0x5f3e34 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f3e40 | *((unique, 0x10000043, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4048, 8) | exact |
| 22 | 0x5f3e40 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x1e, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x1e, 4) | inferred |
| 23 | 0x5f3e40 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f3e48 | *((unique, 0x1000004b, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (ram, 0xcc3d18, 8) | exact |
| 25 | 0x5f3e48 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f3e50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x5f3e50 | (ram, 0xcc3d18, 8) = indirect((unique, 0x1000007b, 8), (const, 0x27, 4)) | (ram, 0xcc3d18, 8) | (unique, 0x1000007b, 8), (const, 0x27, 4) | inferred |
| 28 | 0x5f3e50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5f3e50 | (unique, 0x1000007b, 8) = copy((unique, 0x10000011, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000011, 8) | inferred |
| 30 | 0x5f3e54 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x5f3e54 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3e0c\n0x5f3e10"]
    BB1["Block 1\n0x5f3e10\n0x5f3e10"]
    BB2["Block 2\n0x5f3e14\n0x5f3e1c"]
    BB3["Block 3\n0x5f3e34\n0x5f3e54"]
    BB4["Block 4\n0x5f3e20\n0x5f3e2c"]
    BB5["Block 5\n0x5f3e30\n0x5f3e30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3e0c | 0x5f3e10 | 0 | 1 |
| 1 | 0x5f3e10 | 0x5f3e10 | 2 | 2 |
| 2 | 0x5f3e14 | 0x5f3e1c | 1 | 2 |
| 3 | 0x5f3e34 | 0x5f3e54 | 1 | 0 |
| 4 | 0x5f3e20 | 0x5f3e2c | 1 | 1 |
| 5 | 0x5f3e30 | 0x5f3e30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3e0c\n0x5f3e13"]
    BB1["Block 1\n0x5f3e14\n0x5f3e1f"]
    BB2["Block 2\n0x5f3e20\n0x5f3e2f"]
    BB3["Block 3\n0x5f3e30\n0x5f3e33"]
    BB4["Block 4\n0x5f3e34\n0x5f3e57"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3e0c | 0x5f3e13 | 2 |
| 1 | 0x5f3e14 | 0x5f3e1f | 3 |
| 2 | 0x5f3e20 | 0x5f3e2f | 4 |
| 3 | 0x5f3e30 | 0x5f3e33 | 1 |
| 4 | 0x5f3e34 | 0x5f3e57 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | ppAddress | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CleanUpOldReference["CleanUpOldReference"]
    CleanUpOldReference_caller["CleanUpOldReference"]
    CleanUpOldReference_caller --> CleanUpOldReference
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948140` | — | — | DATA | No | Yes |
| `0x32e12c` | CEntity::CleanUpOldReference | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x879388` | — | — | INDIRECTION | No | Yes |
| `0x8d3080` | — | — | DATA | No | Yes |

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
