# Function: `ReturnTargetPedForPed`

> **Qualified Name:** `CFormation::ReturnTargetPedForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7685d0` |
| **Signature** | `void ReturnTargetPedForPed(CPed * pPed, CPed * * ppTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7685d0` .. `0x76862f` |

## Function Metadata

**Comment:**

formation.cpp:890
DWARF DIE: 109bf61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7685d0
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void ReturnTargetPedForPed(CPed * pPed, CPed * * ppTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:890
   DWARF DIE: 109bf61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFormation::ReturnTargetPedForPed(CPed *pPed,CPed **ppTargetPed)

{
  long lVar1;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  if (0 < m_Peds.m_nMembers) {
    lVar1 = 0;
    do {
      if ((m_Peds.m_aMembers[lVar1] == pPed) && (-1 < m_aFinalPedLinkToDestinations[lVar1])) {
        *ppTargetPed = m_DestinationPeds.m_aMembers[m_aFinalPedLinkToDestinations[lVar1]];
        return;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < m_Peds.m_nMembers);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7685d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd9f850, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7685e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd9f850, 4)` | Signed integer less-than (<) |
| 2 | `0x7685e0` | **CBRANCH** | `` | `(ram, 0x768614, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7685ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7685f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7685f4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7685f4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xd9f850, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7685f4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7685f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7685f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 10 | `0x7685fc` | **CBRANCH** | `` | `(ram, 0x768608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x768600` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x768600` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x768600` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xd9f968, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x768600` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003a, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x768604` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 16 | `0x768604` | **CBRANCH** | `` | `(ram, 0x768618, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x768608` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x768610` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 19 | `0x768610` | **CBRANCH** | `` | `(ram, 0x7685f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x768614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x768614` | **COPY** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |
| 22 | `0x768624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x768624` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xd9f758, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x768624` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x768624` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x768628` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 27 | `0x768628` | **INDIRECT** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x76862c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x76862c` | **COPY** | `(ram, 0xd9f850, 4)` | `(ram, 0xd9f850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |
| ppTargetPed | (register, 0x4008, 8) | ? | — | 88 | 88 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 57 | 153 | 96 |
| lVar1 | (register, 0x4050, 8) | ? | — | 57 | 182 | 125 |
| lVar1 | (register, 0x4050, 8) | ? | — | 21 | 153 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| ppTargetPed | CPed * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4050, 8) | 0x7685f0 | PTRADD@0x7685f4, PTRADD@0x768600, INT_ADD@0x768608 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7685d0 | — |
| block_1 | BlockNode | B1 | 0x7685e4 | — |
| block_2 | BlockNode | B2 | 0x7685f0 | — |
| block_3 | BlockNode | B3 | 0x768600 | — |
| block_4 | BlockNode | B4 | 0x768618 | — |
| block_5 | BlockNode | B5 | 0x768608 | — |
| block_6 | BlockNode | B6 | 0x768614 | — |
| stmt_0 | StmtNode | assignment | 0x7685d8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xd9f850, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7685e0 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd9f850, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7685e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x768614, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7685ec | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7685f0 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7685f4 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7685f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xd9f850, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7685f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7685f4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7685f8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7685fc | 10 |
| expr_21 | ExprNode | None (ram, 0x768608, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x768600 | 11 |
| expr_23 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x768600 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (unique, 0x4d100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x768600 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xd9f968, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x768600 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003a, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x768604 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x4d100, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x768604 | 16 |
| expr_33 | ExprNode | None (ram, 0x768618, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x768608 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x768610 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x768610 | 19 |
| expr_39 | ExprNode | None (ram, 0x7685f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | return | 0x768614 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x768614 | 21 |
| expr_43 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4) | — | — |
| stmt_44 | StmtNode | load | 0x768624 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x768624 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xd9f758, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x768624 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x768624 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | store | 0x768628 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x768628 | 27 |
| expr_55 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | return | 0x76862c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76862c | 29 |
| expr_59 | ExprNode | (ram, 0xd9f850, 4) (ram, 0xd9f850, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7685d8 | (register, 0x4048, 8) = int_sext((ram, 0xd9f850, 4)) | (register, 0x4048, 8) | (ram, 0xd9f850, 4) | inferred |
| 1 | 0x7685e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd9f850, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd9f850, 4) | inferred |
| 2 | 0x7685e0 | if ((unique, 0x2400, 1)) goto (ram, 0x768614, 1) |  | (ram, 0x768614, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x7685ec | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7685f0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7685f4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7685f4 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f850, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xd9f850, 8) | inferred |
| 7 | 0x7685f4 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7685f4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7685f8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x7685fc | if ((register, 0x108, 1)) goto (ram, 0x768608, 1) |  | (ram, 0x768608, 1), (register, 0x108, 1) | inferred |
| 11 | 0x768600 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x768600 | (register, 0x4060, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4060, 8) | (unique, 0x4d100, 4) | inferred |
| 13 | 0x768600 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f968, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xd9f968, 8) | inferred |
| 14 | 0x768600 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003a, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 15 | 0x768604 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x4d100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x4d100, 4) | inferred |
| 16 | 0x768604 | if ((unique, 0x30c00, 1)) goto (ram, 0x768618, 1) |  | (ram, 0x768618, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x768608 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 18 | 0x768610 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x768610 | if ((unique, 0x2400, 1)) goto (ram, 0x7685f0, 1) |  | (ram, 0x7685f0, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x768614 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x768614 | (ram, 0xd9f850, 4) = copy((ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4) | inferred |
| 22 | 0x768624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x768624 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f758, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xd9f758, 8) | inferred |
| 24 | 0x768624 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x768624 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 26 | 0x768628 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 27 | 0x768628 | (ram, 0xd9f850, 4) = indirect((ram, 0xd9f850, 4), (const, 0x58, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4), (const, 0x58, 4) | inferred |
| 28 | 0x76862c | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x76862c | (ram, 0xd9f850, 4) = copy((ram, 0xd9f850, 4)) | (ram, 0xd9f850, 4) | (ram, 0xd9f850, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7685d0\n0x7685e0"]
    BB1["Block 1\n0x7685e4\n0x7685ec"]
    BB2["Block 2\n0x7685f0\n0x7685fc"]
    BB3["Block 3\n0x768600\n0x768604"]
    BB4["Block 4\n0x768618\n0x76862c"]
    BB5["Block 5\n0x768608\n0x768610"]
    BB6["Block 6\n0x768614\n0x768614"]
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
| 0 | 0x7685d0 | 0x7685e0 | 0 | 2 |
| 1 | 0x7685e4 | 0x7685ec | 1 | 1 |
| 2 | 0x7685f0 | 0x7685fc | 2 | 2 |
| 3 | 0x768600 | 0x768604 | 1 | 2 |
| 4 | 0x768618 | 0x76862c | 1 | 0 |
| 5 | 0x768608 | 0x768610 | 2 | 2 |
| 6 | 0x768614 | 0x768614 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7685d0\n0x7685e3"]
    BB1["Block 1\n0x7685e4\n0x7685ef"]
    BB2["Block 2\n0x7685f0\n0x7685ff"]
    BB3["Block 3\n0x768600\n0x768607"]
    BB4["Block 4\n0x768608\n0x768613"]
    BB5["Block 5\n0x768614\n0x768617"]
    BB6["Block 6\n0x768618\n0x76862f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7685d0 | 0x7685e3 | 5 |
| 1 | 0x7685e4 | 0x7685ef | 3 |
| 2 | 0x7685f0 | 0x7685ff | 4 |
| 3 | 0x768600 | 0x768607 | 2 |
| 4 | 0x768608 | 0x768613 | 3 |
| 5 | 0x768614 | 0x768617 | 1 |
| 6 | 0x768618 | 0x76862f | 6 |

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
| parameter | pPed | CPed * |
| parameter | ppTargetPed | CPed * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnTargetPedForPed["ReturnTargetPedForPed"]
    ReturnTargetPedForPed_caller["ReturnTargetPedForPed"]
    ReturnTargetPedForPed_caller --> ReturnTargetPedForPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReturnTargetPedForPed` | `CFormation` | `0x32fb60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e60` | — | — | DATA | No | Yes |
| `0x32fb6c` | CFormation::ReturnTargetPedForPed | CFormation | COMPUTED_CALL | Yes | Yes |
| `0x884540` | — | — | INDIRECTION | No | Yes |
| `0x901820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CFormation::ReturnTargetPedForPed | CFormation | DATA | Yes | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

