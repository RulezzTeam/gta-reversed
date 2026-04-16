# Function: `GetRidOfPlayerProstitute`

> **Qualified Name:** `CTaskComplexProstituteSolicit::GetRidOfPlayerProstitute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fd98` |
| **Signature** | `void GetRidOfPlayerProstitute(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x72fd98` .. `0x72fddb` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4817
DWARF DIE: f9f9c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72fd98
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: void GetRidOfPlayerProstitute(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: ushort | ushort
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4817
   DWARF DIE: f9f9c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskComplexProstituteSolicit::GetRidOfPlayerProstitute(void)

{
  ushort uVar1;
  CPlayerPed *pCVar2;
  CTask *pCVar3;
  CPed *pCVar4;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CPed * pProzzyPed@[???] */
  pCVar2 = FindPlayerPed(-1);
  pCVar4 = ((pCVar2->super_CPed).m_pPlayerData)->m_pCurrentProstitutePed;
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskComplexProstituteSolicit * pProzzyTask@[???] */
  if ((pCVar4 != (CPed *)0x0) &&
     (pCVar3 = CPedIntelligence::FindTaskByType(pCVar4->m_pPedIntelligence,0x51d),
     pCVar3 != (CTask *)0x0)) {
                    /* Begin: inline void SetHadEnough(CTaskComplexProstituteSolicit * this) */
    uVar1 = *(ushort *)((long)&pCVar3[3].m_pParent + 4);
    *(undefined2 *)((long)&pCVar3[3].m_pParent + 2) = 0;
    *(ushort *)((long)&pCVar3[3].m_pParent + 4) = uVar1 | 4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fda4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x72fda8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72fda8` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72fda8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000014, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72fdac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x72fdac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72fdb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x72fdb0` | **CBRANCH** | `` | `(ram, 0x72fdd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x72fdb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x72fdb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72fdbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x51d, 4)` | Direct function call |
| 11 | `0x72fdc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x72fdc0` | **CBRANCH** | `` | `(ram, 0x72fdd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x72fdc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x72fdc4` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x72fdc4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72fdc4` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x72fdc4` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 18 | `0x72fdc4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 19 | `0x72fdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 20 | `0x72fdc8` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x72fdc8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72fdc8` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x2, 8)` | Integer addition |
| 23 | `0x72fdc8` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 24 | `0x72fdc8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 25 | `0x72fdcc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 26 | `0x72fdd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 27 | `0x72fdd0` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x72fdd0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72fdd0` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x72fdd0` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 31 | `0x72fdd0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 32 | `0x72fdd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 13 | 90 | 77 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 20 | 97 | 77 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 9 | 87 | 78 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 24 | 74 | 50 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72fd98 | — |
| block_1 | BlockNode | B1 | 0x72fdb4 | — |
| block_2 | BlockNode | B2 | 0x72fdc4 | — |
| block_3 | BlockNode | B3 | 0x72fdd4 | — |
| stmt_0 | StmtNode | call | 0x72fda4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x72fda8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72fda8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72fda8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000014, 8), (const, 0x540, 8) | — | — |
| stmt_8 | StmtNode | load | 0x72fdac | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72fdac | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72fdb0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x72fdb0 | 7 |
| expr_15 | ExprNode | None (ram, 0x72fdd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x72fdb4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72fdb4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | call | 0x72fdbc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x51... | — | — |
| stmt_22 | StmtNode | assignment | 0x72fdc0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x72fdc0 | 12 |
| expr_25 | ExprNode | None (ram, 0x72fdd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x72fdc4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72fdc4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72fdc4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72fdc4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72fdc4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72fdc4 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x72fdc8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x72fdc8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72fdc8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72fdc8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72fdc8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000054, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72fdc8 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72fdcc | 25 |
| expr_51 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_52 | StmtNode | store | 0x72fdd0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x72fdd0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72fdd0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72fdd0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72fdd0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72fdd0 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_64 | StmtNode | return | 0x72fdd8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72fda4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x72fda8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72fda8 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72fda8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000014, 8), (const, 0x540, 8) | inferred |
| 4 | 0x72fdac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x72fdac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 6 | 0x72fdb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72fdb0 | if ((unique, 0x31600, 1)) goto (ram, 0x72fdd4, 1) |  | (ram, 0x72fdd4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x72fdb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x72fdb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 10 | 0x72fdbc | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x51d, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x51d, 4) | inferred |
| 11 | 0x72fdc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72fdc0 | if ((unique, 0x31600, 1)) goto (ram, 0x72fdd4, 1) |  | (ram, 0x72fdd4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x72fdc4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x72fdc4 | (unique, 0x10000034, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 15 | 0x72fdc4 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 16 | 0x72fdc4 | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (const, 0x4, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x4, 8) | exact |
| 17 | 0x72fdc4 | (unique, 0x10000084, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000003c, 8) | inferred |
| 18 | 0x72fdc4 | (unique, 0xbe00, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008c, 8) | inferred |
| 19 | 0x72fdc8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 20 | 0x72fdc8 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 21 | 0x72fdc8 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x72fdc8 | (unique, 0x1000009c, 8) = (unique, 0x10000094, 8) + (const, 0x2, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x2, 8) | exact |
| 23 | 0x72fdc8 | (unique, 0x10000094, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000054, 8) | inferred |
| 24 | 0x72fdc8 | (unique, 0xbe00, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009c, 8) | inferred |
| 25 | 0x72fdcc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 26 | 0x72fdd0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 27 | 0x72fdd0 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 28 | 0x72fdd0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 29 | 0x72fdd0 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (const, 0x4, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | exact |
| 30 | 0x72fdd0 | (unique, 0x100000a4, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000006c, 8) | inferred |
| 31 | 0x72fdd0 | (unique, 0xbe00, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ac, 8) | inferred |
| 32 | 0x72fdd8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x72fd98\n0x72fdb0"]
    BB1["Block 1\n0x72fdb4\n0x72fdc0"]
    BB2["Block 2\n0x72fdc4\n0x72fdd0"]
    BB3["Block 3\n0x72fdd4\n0x72fdd8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fd98 | 0x72fdb0 | 0 | 2 |
| 1 | 0x72fdb4 | 0x72fdc0 | 1 | 2 |
| 2 | 0x72fdc4 | 0x72fdd0 | 1 | 1 |
| 3 | 0x72fdd4 | 0x72fdd8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x72fd98\n0x72fdb3"]
    BB1["Block 1\n0x72fdb4\n0x72fdc3"]
    BB2["Block 2\n0x72fdc4\n0x72fdd3"]
    BB3["Block 3\n0x72fdd4\n0x72fddb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72fd98 | 0x72fdb3 | 7 |
| 1 | 0x72fdb4 | 0x72fdc3 | 4 |
| 2 | 0x72fdc4 | 0x72fdd3 | 4 |
| 3 | 0x72fdd4 | 0x72fddb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRidOfPlayerProstitute["GetRidOfPlayerProstitute"]
    GetRidOfPlayerProstitute_caller["GetRidOfPlayerProstitute"]
    GetRidOfPlayerProstitute_caller --> GetRidOfPlayerProstitute
    FindPlayerPed_callee["FindPlayerPed"]
    GetRidOfPlayerProstitute -->|"call"| FindPlayerPed_callee
    FindTaskByType_callee["FindTaskByType"]
    GetRidOfPlayerProstitute -->|"call"| FindTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRidOfPlayerProstitute` | `CTaskComplexProstituteSolicit` | `0x3292b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x72fda4` | No | Yes | FindPlayerPed |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x72fdbc` | No | Yes | FindTaskByType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a08` | — | — | DATA | No | Yes |
| `0x3292bc` | CTaskComplexProstituteSolicit::GetRidOfPlayerProstitute | CTaskComplexProstituteSolicit | COMPUTED_CALL | Yes | Yes |
| `0x8826a0` | — | — | INDIRECTION | No | Yes |
| `0x8f97a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskComplexProstituteSolicit::GetRidOfPlayerProstitute | CTaskComplexProstituteSolicit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexProstituteSolicit`

```mermaid
classDiagram
    class CTaskComplexProstituteSolicit {
        CTaskComplex super_CTaskComplex
        CPed * m_pPunterPed
        CVector m_InitialVehiclePos
        uint32 m_iLastTimeCarMoving
        uint32 m_iNextTimeToScanForPeds
        CTaskComplexProstituteSolicit()
        GetRidOfPlayerProstitute()
        IsTaskValid()
        CTaskComplexProstituteSolicit()
        virtual ~CTaskComplexProstituteSolicit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938d60`
