# Function: `GetPedUsingEffect`

> **Qualified Name:** `CPedAttractorManager::GetPedUsingEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4304` |
| **Signature** | `CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6a4304` .. `0x6a435b` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1691
DWARF DIE: d715fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4304
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 * TYPE: long | long
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1691
   DWARF DIE: d715fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect *
   pEffect, CEntity * pEntity, SArray<CPedAttractor_*> * attractors) */

CPed * __thiscall
CPedAttractorManager::GetPedUsingEffect
          (CPedAttractorManager *this,C2dEffect *pEffect,CEntity *pEntity,
          SArray<CPedAttractor_*> *attractors)

{
  long lVar1;
  CPedAttractor *pCVar2;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  if (0 < (int)attractors->numEntries) {
    lVar1 = 0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
      pCVar2 = attractors->dataPtr[lVar1];
      if ((pCVar2->m_pEffect == pEffect) && (pCVar2->m_pEntity == pEntity)) {
                    /* Begin: inline CPed * GetHeadOfQueue(CPedAttractor * this) */
        if ((pCVar2->m_arrivedPeds).numEntries == 0) {
          return (CPed *)0x0;
        }
        return *(pCVar2->m_arrivedPeds).dataPtr;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < (int)attractors->numEntries);
  }
  return (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4304` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a4304` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000078, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a4304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a4304` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 4 | `0x6a430c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000007c, 4)` | Signed integer less-than (<) |
| 5 | `0x6a430c` | **CBRANCH** | `` | `(ram, 0x6a4340, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a430c` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 7 | `0x6a4310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6a4310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a4314` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6a4318` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x6a4318` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6a4318` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6a431c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6a431c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a4320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 16 | `0x6a4324` | **CBRANCH** | `` | `(ram, 0x6a4334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6a4328` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6a4328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a432c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 20 | `0x6a4330` | **CBRANCH** | `` | `(ram, 0x6a4348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6a4334` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x6a433c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 23 | `0x6a433c` | **CBRANCH** | `` | `(ram, 0x6a4318, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6a4340` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x6a4340` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x6a4344` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x6a4344` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x6a4348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6a4348` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a4348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a434c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x6a434c` | **CBRANCH** | `` | `(ram, 0x6a4340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6a4350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6a4350` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a4350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a4354` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 37 | `0x6a4358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pEntity | (register, 0x4010, 8) | ? | — | 42 | 42 | 0 |
| pEffect | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |
| attractors | (register, 0x4018, 8) | ? | — | 150 | 151 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 51 | 134 | 83 |
| lVar1 | (register, 0x4050, 8) | ? | — | 51 | 152 | 101 |
| lVar1 | (register, 0x4050, 8) | ? | — | 17 | 134 | 117 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4058, 8) | ? | — | 22 | 157 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pEffect | C2dEffect * | 1 |
| attractors | SArray<CPedAttractor_*> * | 1 |
| this | CPedAttractorManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4050, 8) | 0x6a4318 | PTRADD@0x6a4318, INT_ADD@0x6a4334 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4304 | — |
| block_1 | BlockNode | B1 | 0x6a4310 | — |
| block_2 | BlockNode | B2 | 0x6a4318 | — |
| block_3 | BlockNode | B3 | 0x6a4328 | — |
| block_4 | BlockNode | B4 | 0x6a4348 | — |
| block_5 | BlockNode | B5 | 0x6a4350 | — |
| block_6 | BlockNode | B6 | 0x6a4340 | — |
| block_7 | BlockNode | B7 | 0x6a4334 | — |
| block_8 | BlockNode | B8 | 0x6a4340 | — |
| stmt_0 | StmtNode | load | 0x6a4304 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a4304 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000078, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a4304 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a4304 | 3 |
| expr_7 | ExprNode | (unique, 0x10000078, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a430c | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6a430c | 5 |
| expr_11 | ExprNode | None (ram, 0x6a4340, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a430c | 6 |
| expr_13 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6a4310 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a4310 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a4314 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6a4318 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a4318 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a4318 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | load | 0x6a431c | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a431c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a4320 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6a4324 | 16 |
| expr_33 | ExprNode | None (ram, 0x6a4334, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6a4328 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a4328 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a432c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6a4330 | 20 |
| expr_41 | ExprNode | None (ram, 0x6a4348, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a4334 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a433c | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6a433c | 23 |
| expr_47 | ExprNode | None (ram, 0x6a4318, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a4340 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a4340 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6a4344 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6a4344 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6a4348 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a4348 | 29 |
| expr_59 | ExprNode | (unique, 0x10000047, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a4348 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a434c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6a434c | 32 |
| expr_65 | ExprNode | None (ram, 0x6a4340, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6a4350 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a4350 | 34 |
| expr_69 | ExprNode | (unique, 0x10000057, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a4350 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6a4354 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6a4358 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4304 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a4304 | (register, 0x4040, 8) = int_sext((unique, 0x10000078, 4)) | (register, 0x4040, 8) | (unique, 0x10000078, 4) | inferred |
| 2 | 0x6a4304 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6a4304 | (unique, 0x10000078, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000078, 4) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6a430c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000007c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000007c, 4) | inferred |
| 5 | 0x6a430c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4340, 1) |  | (ram, 0x6a4340, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6a430c | (unique, 0x1000007c, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000007c, 4) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x6a4310 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6a4310 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a4314 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6a4318 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x6a4318 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6a4318 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6a431c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6a431c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6a4320 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6a4324 | if ((register, 0x108, 1)) goto (ram, 0x6a4334, 1) |  | (ram, 0x6a4334, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6a4328 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6a4328 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6a432c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 20 | 0x6a4330 | if ((register, 0x108, 1)) goto (ram, 0x6a4348, 1) |  | (ram, 0x6a4348, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6a4334 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 22 | 0x6a433c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x6a433c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4318, 1) |  | (ram, 0x6a4318, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x6a4340 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x6a4340 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x6a4344 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6a4344 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6a4348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6a4348 | (unique, 0x10000047, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000047, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 30 | 0x6a4348 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x4, 8) | inferred |
| 31 | 0x6a434c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x6a434c | if ((unique, 0x31500, 1)) goto (ram, 0x6a4340, 1) |  | (ram, 0x6a4340, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6a4350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6a4350 | (unique, 0x10000057, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000057, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 35 | 0x6a4350 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6a4354 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 37 | 0x6a4358 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4304\n0x6a430c"]
    BB1["Block 1\n0x6a4310\n0x6a4314"]
    BB2["Block 2\n0x6a4318\n0x6a4324"]
    BB3["Block 3\n0x6a4328\n0x6a4330"]
    BB4["Block 4\n0x6a4348\n0x6a434c"]
    BB5["Block 5\n0x6a4350\n0x6a4358"]
    BB6["Block 6\n0x6a4340\n0x6a4344"]
    BB7["Block 7\n0x6a4334\n0x6a433c"]
    BB8["Block 8\n0x6a4340\n0x6a4344"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4304 | 0x6a430c | 0 | 2 |
| 1 | 0x6a4310 | 0x6a4314 | 1 | 1 |
| 2 | 0x6a4318 | 0x6a4324 | 2 | 2 |
| 3 | 0x6a4328 | 0x6a4330 | 1 | 2 |
| 4 | 0x6a4348 | 0x6a434c | 1 | 2 |
| 5 | 0x6a4350 | 0x6a4358 | 1 | 0 |
| 6 | 0x6a4340 | 0x6a4344 | 1 | 0 |
| 7 | 0x6a4334 | 0x6a433c | 2 | 2 |
| 8 | 0x6a4340 | 0x6a4344 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4304\n0x6a430f"]
    BB1["Block 1\n0x6a4310\n0x6a4317"]
    BB2["Block 2\n0x6a4318\n0x6a4327"]
    BB3["Block 3\n0x6a4328\n0x6a4333"]
    BB4["Block 4\n0x6a4334\n0x6a433f"]
    BB5["Block 5\n0x6a4340\n0x6a4347"]
    BB6["Block 6\n0x6a4348\n0x6a434f"]
    BB7["Block 7\n0x6a4350\n0x6a435b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4304 | 0x6a430f | 3 |
| 1 | 0x6a4310 | 0x6a4317 | 2 |
| 2 | 0x6a4318 | 0x6a4327 | 4 |
| 3 | 0x6a4328 | 0x6a4333 | 3 |
| 4 | 0x6a4334 | 0x6a433f | 3 |
| 5 | 0x6a4340 | 0x6a4347 | 2 |
| 6 | 0x6a4348 | 0x6a434f | 2 |
| 7 | 0x6a4350 | 0x6a435b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pEffect | C2dEffect * |
| parameter | attractors | SArray<CPedAttractor_*> * |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d080` | — | — | INDIRECTION | No | Yes |
| `0x8e37a0` | — | — | DATA | No | Yes |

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

