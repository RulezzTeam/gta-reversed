# Function: `RemoveEntityInsteadOfProcessingIt`

> **Qualified Name:** `CWorld::RemoveEntityInsteadOfProcessingIt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c6bc` |
| **Signature** | `void RemoveEntityInsteadOfProcessingIt(CEntity * pEntityToRemove)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x60c6bc` .. `0x60c787` |

## Function Metadata

**Comment:**

World.cpp:4806
DWARF DIE: ad476e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60c6bc
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void RemoveEntityInsteadOfProcessingIt(CEntity * pEntityToRemove)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:4806
   DWARF DIE: ad476e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::RemoveEntityInsteadOfProcessingIt(CEntity *pEntityToRemove)

{
  CPlayerPed *pCVar1;
  
                    /* Begin: inline int32 GetType(CEntity * this) */
  if (((byte)pEntityToRemove->m_info & 7) != 3) {
                    /* Begin: inline void Remove(CEntity * pEntity) */
    (*(pEntityToRemove->super_CPlaceable)._vptr_CPlaceable[4])(pEntityToRemove);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
    if ((byte)(((byte)pEntityToRemove->m_info & 7) - 2) < 3) {
      CPhysical::RemoveFromMovingList((CPhysical *)pEntityToRemove);
    }
                    /* WARNING: Could not recover jumptable at 0x0060c740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pEntityToRemove->super_CPlaceable)._vptr_CPlaceable[1])(pEntityToRemove);
    return;
  }
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 != (CPlayerPed *)pEntityToRemove) {
    CPopulation::RemovePed((CPed *)pEntityToRemove);
    return;
  }
                    /* Begin: inline void Remove(CEntity * pEntity) */
  (*(pEntityToRemove->super_CPlaceable)._vptr_CPlaceable[4])(pEntityToRemove);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
  if ((byte)(((byte)pEntityToRemove->m_info & 7) - 2) < 3) {
    CPhysical::RemoveFromMovingList((CPhysical *)pEntityToRemove);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60c6cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x60c6cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60c6d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000be, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x60c6d0` | **CAST** | `(unique, 0x100000be, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x60c6d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 5 | `0x60c6d8` | **CBRANCH** | `` | `(ram, 0x60c6fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x60c6e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x60c6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000c9, 8)` | Integer inequality comparison (!=) |
| 8 | `0x60c6e4` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x60c6e8` | **CBRANCH** | `` | `(ram, 0x60c744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x60c6f8` | **CALL** | `` | `(ram, 0x321190, 8), (unique, 0x100000db, 8)` | Direct function call |
| 11 | `0x60c6f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x60c6f8` | **CAST** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x60c6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 14 | `0x60c6fc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x60c6fc` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x60c704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x60c704` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x60c708` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x60c70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x60c70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x60c710` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000bf, 1), (const, 0x7, 1)` | Bitwise AND |
| 22 | `0x60c710` | **CAST** | `(unique, 0x100000bf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 23 | `0x60c714` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 24 | `0x60c720` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000c0, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 25 | `0x60c720` | **CBRANCH** | `` | `(ram, 0x60c72c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60c720` | **CAST** | `(unique, 0x100000c0, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 27 | `0x60c728` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x100000c1, 8)` | Direct function call |
| 28 | `0x60c728` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x60c72c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 30 | `0x60c72c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x60c72c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x60c738` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x60c738` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x60c740` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x60c740` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 36 | `0x60c744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 37 | `0x60c744` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x60c744` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x60c74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x60c74c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x60c750` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x60c754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x60c754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60c758` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000d1, 1), (const, 0x7, 1)` | Bitwise AND |
| 45 | `0x60c758` | **CAST** | `(unique, 0x100000d1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 46 | `0x60c75c` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 47 | `0x60c768` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000d2, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 48 | `0x60c768` | **CBRANCH** | `` | `(ram, 0x60c77c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x60c768` | **CAST** | `(unique, 0x100000d2, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 50 | `0x60c778` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x100000d3, 8)` | Direct function call |
| 51 | `0x60c778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x60c778` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x60c784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 36 | 41 | 5 |
| pEntityToRemove | (register, 0x4000, 8) | ? | — | 66 | 371 | 305 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityToRemove | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 15

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60c6bc | — |
| block_1 | BlockNode | B1 | 0x60c6fc | — |
| block_2 | BlockNode | B2 | 0x60c724 | — |
| block_3 | BlockNode | B3 | 0x60c72c | — |
| block_4 | BlockNode | B4 | 0x60c6dc | — |
| block_5 | BlockNode | B5 | 0x60c744 | — |
| block_6 | BlockNode | B6 | 0x60c77c | — |
| block_7 | BlockNode | B7 | 0x60c76c | — |
| block_8 | BlockNode | B8 | 0x60c6ec | — |
| stmt_0 | StmtNode | load | 0x60c6cc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60c6cc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60c6d0 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000be, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x60c6d0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000be, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x60c6d4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x60c6d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x60c6fc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x60c6e0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60c6e4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60c6e4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x60c6e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x60c744, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x60c6f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x321190, 8), (unique, 0x100000db, 8) | — | — |
| stmt_22 | StmtNode | return | 0x60c6f8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60c6f8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x60c6fc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60c6fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60c6fc | 15 |
| expr_31 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x60c704 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60c704 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x60c708 | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x60c70c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60c70c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60c710 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000bf, 1), (const, 0x7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x60c710 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x60c714 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x60c720 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000c0, 1), (const, 0x3, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x60c720 | 25 |
| expr_51 | ExprNode | None (ram, 0x60c72c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x60c720 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x78c00, 1) | — | — |
| stmt_54 | StmtNode | call | 0x60c728 | 27 |
| expr_55 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60c728 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x60c72c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60c72c | 30 |
| expr_61 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60c72c | 31 |
| expr_63 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x60c738 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60c738 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x60c740 | 34 |
| expr_69 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x60c740 | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | load | 0x60c744 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60c744 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60c744 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x60c74c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x60c74c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x60c750 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | load | 0x60c754 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60c754 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60c758 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000d1, 1), (const, 0x7, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x60c758 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x60c75c | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x60c768 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000d2, 1), (const, 0x3, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x60c768 | 48 |
| expr_97 | ExprNode | None (ram, 0x60c77c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x60c768 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x78c00, 1) | — | — |
| stmt_100 | StmtNode | call | 0x60c778 | 50 |
| expr_101 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_102 | StmtNode | return | 0x60c778 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60c778 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x60c784 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60c6cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x60c6cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x60c6d0 | (unique, 0x24300, 1) = int_and((unique, 0x100000be, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000be, 1), (const, 0x7, 1) | inferred |
| 3 | 0x60c6d0 | (unique, 0x100000be, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000be, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x60c6d4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 5 | 0x60c6d8 | if ((register, 0x108, 1)) goto (ram, 0x60c6fc, 1) |  | (ram, 0x60c6fc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x60c6e0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x60c6e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100000c9, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000c9, 8) | inferred |
| 8 | 0x60c6e4 | (unique, 0x100000c9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x60c6e8 | if ((register, 0x108, 1)) goto (ram, 0x60c744, 1) |  | (ram, 0x60c744, 1), (register, 0x108, 1) | inferred |
| 10 | 0x60c6f8 | (ram, 0x321190, 8)((unique, 0x100000db, 8)) |  | (ram, 0x321190, 8), (unique, 0x100000db, 8) | inferred |
| 11 | 0x60c6f8 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x60c6f8 | (unique, 0x100000db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x60c6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 14 | 0x60c6fc | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x60c6fc | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 16 | 0x60c704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x60c704 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 18 | 0x60c708 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x60c70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x60c70c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 21 | 0x60c710 | (unique, 0x24300, 1) = int_and((unique, 0x100000bf, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000bf, 1), (const, 0x7, 1) | inferred |
| 22 | 0x60c710 | (unique, 0x100000bf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000bf, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x60c714 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 24 | 0x60c720 | (unique, 0x1d00, 1) = int_less((unique, 0x100000c0, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100000c0, 1), (const, 0x3, 1) | inferred |
| 25 | 0x60c720 | if ((unique, 0x1d00, 1)) goto (ram, 0x60c72c, 1) |  | (ram, 0x60c72c, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x60c720 | (unique, 0x100000c0, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100000c0, 1) | (unique, 0x78c00, 1) | inferred |
| 27 | 0x60c728 | (ram, 0x31def0, 8)((unique, 0x100000c1, 8)) |  | (ram, 0x31def0, 8), (unique, 0x100000c1, 8) | inferred |
| 28 | 0x60c728 | (unique, 0x100000c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x60c72c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 30 | 0x60c72c | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x60c72c | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 32 | 0x60c738 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x60c738 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x60c740 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x60c740 | return  |  | (const, 0x1, 4) | inferred |
| 36 | 0x60c744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 37 | 0x60c744 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x60c744 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x60c74c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x60c74c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 41 | 0x60c750 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x60c754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x60c754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 44 | 0x60c758 | (unique, 0x24300, 1) = int_and((unique, 0x100000d1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000d1, 1), (const, 0x7, 1) | inferred |
| 45 | 0x60c758 | (unique, 0x100000d1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000d1, 1) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x60c75c | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 47 | 0x60c768 | (unique, 0x1d00, 1) = int_less((unique, 0x100000d2, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100000d2, 1), (const, 0x3, 1) | inferred |
| 48 | 0x60c768 | if ((unique, 0x1d00, 1)) goto (ram, 0x60c77c, 1) |  | (ram, 0x60c77c, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x60c768 | (unique, 0x100000d2, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100000d2, 1) | (unique, 0x78c00, 1) | inferred |
| 50 | 0x60c778 | (ram, 0x31def0, 8)((unique, 0x100000d3, 8)) |  | (ram, 0x31def0, 8), (unique, 0x100000d3, 8) | inferred |
| 51 | 0x60c778 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x60c778 | (unique, 0x100000d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x60c784 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x60c6bc\n0x60c6d8"]
    BB1["Block 1\n0x60c6fc\n0x60c720"]
    BB2["Block 2\n0x60c724\n0x60c728"]
    BB3["Block 3\n0x60c72c\n0x60c740"]
    BB4["Block 4\n0x60c6dc\n0x60c6e8"]
    BB5["Block 5\n0x60c744\n0x60c768"]
    BB6["Block 6\n0x60c77c\n0x60c784"]
    BB7["Block 7\n0x60c76c\n0x60c778"]
    BB8["Block 8\n0x60c6ec\n0x60c6f8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c6bc | 0x60c6d8 | 0 | 2 |
| 1 | 0x60c6fc | 0x60c720 | 1 | 2 |
| 2 | 0x60c724 | 0x60c728 | 1 | 1 |
| 3 | 0x60c72c | 0x60c740 | 2 | 0 |
| 4 | 0x60c6dc | 0x60c6e8 | 1 | 2 |
| 5 | 0x60c744 | 0x60c768 | 1 | 2 |
| 6 | 0x60c77c | 0x60c784 | 1 | 0 |
| 7 | 0x60c76c | 0x60c778 | 1 | 0 |
| 8 | 0x60c6ec | 0x60c6f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x60c6bc\n0x60c6db"]
    BB1["Block 1\n0x60c6dc\n0x60c6eb"]
    BB2["Block 2\n0x60c6ec\n0x60c6fb"]
    BB3["Block 3\n0x60c6fc\n0x60c723"]
    BB4["Block 4\n0x60c724\n0x60c72b"]
    BB5["Block 5\n0x60c72c\n0x60c743"]
    BB6["Block 6\n0x60c744\n0x60c76b"]
    BB7["Block 7\n0x60c76c\n0x60c77b"]
    BB8["Block 8\n0x60c77c\n0x60c787"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60c6bc | 0x60c6db | 8 |
| 1 | 0x60c6dc | 0x60c6eb | 4 |
| 2 | 0x60c6ec | 0x60c6fb | 4 |
| 3 | 0x60c6fc | 0x60c723 | 10 |
| 4 | 0x60c724 | 0x60c72b | 2 |
| 5 | 0x60c72c | 0x60c743 | 6 |
| 6 | 0x60c744 | 0x60c76b | 10 |
| 7 | 0x60c76c | 0x60c77b | 4 |
| 8 | 0x60c77c | 0x60c787 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityToRemove | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveEntityInsteadOfProcessingIt["RemoveEntityInsteadOfProcessingIt"]
    Process_caller["Process"]
    Process_caller --> RemoveEntityInsteadOfProcessingIt
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveEntityInsteadOfProcessingIt -->|"call"| FindPlayerPed_callee
    RemovePed_callee["RemovePed"]
    RemoveEntityInsteadOfProcessingIt -->|"call"| RemovePed_callee
    None_callee[""]
    RemoveEntityInsteadOfProcessingIt --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    RemoveEntityInsteadOfProcessingIt -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    RemoveEntityInsteadOfProcessingIt --->|"indirect"| None_callee
    None_callee[""]
    RemoveEntityInsteadOfProcessingIt --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    RemoveEntityInsteadOfProcessingIt -->|"call"| RemoveFromMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x60c6e0` | No | Yes | FindPlayerPed |
| `RemovePed` | `CPopulation` | `0x321190` | `0x60c6f8` | No | Yes | RemovePed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60c708` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x60c728` | No | Yes | RemoveFromMovingList |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x60c740` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60c750` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x60c778` | No | Yes | RemoveFromMovingList |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c58` | — | — | INDIRECTION | No | Yes |
| `0x8d5418` | — | — | DATA | No | Yes |
| `0x60c108` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c168` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWorld::RemoveEntityInsteadOfProcessingIt | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

