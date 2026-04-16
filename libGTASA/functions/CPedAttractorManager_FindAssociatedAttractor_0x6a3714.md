# Function: `FindAssociatedAttractor`

> **Qualified Name:** `CPedAttractorManager::FindAssociatedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3714` |
| **Signature** | `CPedAttractor * FindAssociatedAttractor(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `CPedAttractor *` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6a3714` .. `0x6a3757` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1454
DWARF DIE: d6d5b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPedAttractor * FindAssociatedAttractor(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a3714
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: CPedAttractor * FindAssociatedAttractor(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1454
   DWARF DIE: d6d5b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPedAttractor * FindAssociatedAttractor(CPedAttractorManager * this,
   C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors) */

CPedAttractor * __thiscall
CPedAttractorManager::FindAssociatedAttractor
          (CPedAttractorManager *this,C2dEffect *pEffect,CEntity *pEntity,
          SArray<CPedAttractor_*> *attractors)

{
  CPedAttractor *pCVar1;
  long lVar2;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  if (0 < (int)attractors->numEntries) {
    lVar2 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedAttractor * p@[???] */
      pCVar1 = attractors->dataPtr[lVar2];
      if ((pCVar1->m_pEffect == pEffect) && (pCVar1->m_pEntity == pEntity)) {
        return pCVar1;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < (int)attractors->numEntries);
  }
  return (CPedAttractor *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a3714` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a3714` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000046, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a3714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a3714` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 4 | `0x6a371c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000004a, 4)` | Signed integer less-than (<) |
| 5 | `0x6a371c` | **CBRANCH** | `` | `(ram, 0x6a3750, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a371c` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 7 | `0x6a3720` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6a3720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a3724` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6a3728` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x6a3728` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6a3728` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6a372c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6a372c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a3730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 16 | `0x6a3734` | **CBRANCH** | `` | `(ram, 0x6a3744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6a3738` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6a3738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a373c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 20 | `0x6a3740` | **CBRANCH** | `` | `(ram, 0x6a3754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6a3744` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x6a374c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 23 | `0x6a374c` | **CBRANCH** | `` | `(ram, 0x6a3728, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6a3754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x6a3754` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x6a3754` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x6a3754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 51 | 139 | 88 |
| lVar2 | (register, 0x4050, 8) | ? | — | 51 | 155 | 104 |
| lVar2 | (register, 0x4050, 8) | ? | — | 17 | 139 | 122 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 22 | 157 | 135 |
| pEntity | (register, 0x4010, 8) | ? | — | 42 | 42 | 0 |
| pEffect | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |
| attractors | (register, 0x4018, 8) | ? | — | 153 | 154 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pEntity | CEntity * | 1 |
| pEffect | C2dEffect * | 1 |
| attractors | SArray<CPedAttractor_*> * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractorManager * | (register, 0x4000, 8) |
| pCVar1 | CPedAttractor * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x6a3728 | PTRADD@0x6a3728, INT_ADD@0x6a3744 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a3714 | — |
| block_1 | BlockNode | B1 | 0x6a3720 | — |
| block_2 | BlockNode | B2 | 0x6a3728 | — |
| block_3 | BlockNode | B3 | 0x6a3738 | — |
| block_4 | BlockNode | B4 | 0x6a3754 | — |
| block_5 | BlockNode | B5 | 0x6a3744 | — |
| block_6 | BlockNode | B6 | 0x6a3750 | — |
| stmt_0 | StmtNode | load | 0x6a3714 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a3714 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000046, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a3714 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a3714 | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a371c | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000004a, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6a371c | 5 |
| expr_11 | ExprNode | None (ram, 0x6a3750, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a371c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6a3720 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a3720 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a3724 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6a3728 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a3728 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a3728 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | load | 0x6a372c | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a372c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a3730 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6a3734 | 16 |
| expr_33 | ExprNode | None (ram, 0x6a3744, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6a3738 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a3738 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a373c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6a3740 | 20 |
| expr_41 | ExprNode | None (ram, 0x6a3754, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a3744 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a374c | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6a374c | 23 |
| expr_47 | ExprNode | None (ram, 0x6a3728, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | return | 0x6a3754 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a3754 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a3754 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6a3754 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a3714 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a3714 | (register, 0x4040, 8) = int_sext((unique, 0x10000046, 4)) | (register, 0x4040, 8) | (unique, 0x10000046, 4) | inferred |
| 2 | 0x6a3714 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6a3714 | (unique, 0x10000046, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000046, 4) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6a371c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000004a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000004a, 4) | inferred |
| 5 | 0x6a371c | if ((unique, 0x2400, 1)) goto (ram, 0x6a3750, 1) |  | (ram, 0x6a3750, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6a371c | (unique, 0x1000004a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000004a, 4) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x6a3720 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6a3720 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a3724 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6a3728 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x6a3728 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6a3728 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6a372c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6a372c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6a3730 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6a3734 | if ((register, 0x108, 1)) goto (ram, 0x6a3744, 1) |  | (ram, 0x6a3744, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6a3738 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6a3738 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6a373c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 20 | 0x6a3740 | if ((register, 0x108, 1)) goto (ram, 0x6a3754, 1) |  | (ram, 0x6a3754, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6a3744 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 22 | 0x6a374c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x6a374c | if ((unique, 0x2400, 1)) goto (ram, 0x6a3728, 1) |  | (ram, 0x6a3728, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x6a3754 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6a3754 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x6a3754 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x6a3754 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3714\n0x6a371c"]
    BB1["Block 1\n0x6a3720\n0x6a3724"]
    BB2["Block 2\n0x6a3728\n0x6a3734"]
    BB3["Block 3\n0x6a3738\n0x6a3740"]
    BB4["Block 4\n0x6a3754\n0x6a3754"]
    BB5["Block 5\n0x6a3744\n0x6a374c"]
    BB6["Block 6\n0x6a3750\n0x6a3754"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3714 | 0x6a371c | 0 | 2 |
| 1 | 0x6a3720 | 0x6a3724 | 1 | 1 |
| 2 | 0x6a3728 | 0x6a3734 | 2 | 2 |
| 3 | 0x6a3738 | 0x6a3740 | 1 | 2 |
| 4 | 0x6a3754 | 0x6a3754 | 1 | 0 |
| 5 | 0x6a3744 | 0x6a374c | 2 | 2 |
| 6 | 0x6a3750 | 0x6a3754 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3714\n0x6a371f"]
    BB1["Block 1\n0x6a3720\n0x6a3727"]
    BB2["Block 2\n0x6a3728\n0x6a3737"]
    BB3["Block 3\n0x6a3738\n0x6a3743"]
    BB4["Block 4\n0x6a3744\n0x6a374f"]
    BB5["Block 5\n0x6a3750\n0x6a3753"]
    BB6["Block 6\n0x6a3754\n0x6a3757"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a3714 | 0x6a371f | 3 |
| 1 | 0x6a3720 | 0x6a3727 | 2 |
| 2 | 0x6a3728 | 0x6a3737 | 4 |
| 3 | 0x6a3738 | 0x6a3743 | 3 |
| 4 | 0x6a3744 | 0x6a374f | 3 |
| 5 | 0x6a3750 | 0x6a3753 | 1 |
| 6 | 0x6a3754 | 0x6a3757 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pEntity | CEntity * |
| parameter | pEffect | C2dEffect * |
| parameter | attractors | SArray<CPedAttractor_*> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d048` | — | — | INDIRECTION | No | Yes |
| `0x8e36d8` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

