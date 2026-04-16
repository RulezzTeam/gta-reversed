# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexUseGoggles::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8c08` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexUseGoggles * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseGoggles` |
| **Class** | `CTaskComplexUseGoggles` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6f8c08` .. `0x6f8c7b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6207
DWARF DIE: ee45d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseGoggles * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8c08
 * Qualified namespace: CTaskComplexUseGoggles
 * Class / struct (namespace): CTaskComplexUseGoggles
 * Signature: CTask * ControlSubTask(CTaskComplexUseGoggles * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: PlayerControlZelda @ 0x3284f0 | CTaskSimplePlayerOnFoot
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexUseGoggles * | CTaskComplexUseGoggles
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6207
   DWARF DIE: ee45d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseGoggles * this, CPed * pPed) */

CTask * __thiscall CTaskComplexUseGoggles::ControlSubTask(CTaskComplexUseGoggles *this,CPed *pPed)

{
  CTaskSimplePlayerOnFoot *this_00;
  CTask *pCVar1;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  pCVar1 = (this->super_CTaskComplex).m_pSubTask;
  pPed->m_pPlayerData->m_bDontAllowWeaponChange = true;
  if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskSimplePlayerOnFoot * pTaskPlayerOnFoot@[???] */
    pPed->m_pPlayerData->m_bPlayerSprintDisabled = true;
    if (pPed->m_pPlayerData->m_fSprintEnergy < 0.0) {
      pPed->m_pPlayerData->m_fSprintEnergy = 0.0;
    }
    this_00 = (CTaskSimplePlayerOnFoot *)
              CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0);
    if (this_00 != (CTaskSimplePlayerOnFoot *)0x0) {
      CTaskSimplePlayerOnFoot::PlayerControlZelda(this_00,(CPlayerPed *)pPed,true);
    }
    pPed->m_pPlayerData->m_bPlayerSprintDisabled = false;
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8c18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f8c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f8c20` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f8c20` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f8c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f8c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x6f8c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f8c28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f8c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f8c2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6f8c2c` | **CBRANCH** | `` | `(ram, 0x6f8c6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f8c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x6f8c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f8c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6f8c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f8c38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6f8c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f8c3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 18 | `0x6f8c40` | **CBRANCH** | `` | `(ram, 0x6f8c48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6f8c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x6f8c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f8c48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6f8c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f8c50` | **CALL** | `(unique, 0x10000081, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 24 | `0x6f8c50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 25 | `0x6f8c54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6f8c54` | **CBRANCH** | `` | `(ram, 0x6f8c64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f8c60` | **CALL** | `` | `(ram, 0x3284f0, 8), (register, 0x4000, 8), (unique, 0x10000089, 8), (...` | Direct function call |
| 28 | `0x6f8c60` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x6f8c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6f8c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f8c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x6f8c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f8c70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 34 | `0x6f8c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 67 | 244 | 177 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 24 | 85 | 61 |
| pPed | (register, 0x4008, 8) | ? | — | 231 | 245 | 14 |
| this | (register, 0x4000, 8) | ? | — | 232 | 232 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseGoggles * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimplePlayerOnFoot * | (register, 0x4000, 8) |
| this | CTaskComplexUseGoggles * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8c08 | — |
| block_1 | BlockNode | B1 | 0x6f8c30 | — |
| block_2 | BlockNode | B2 | 0x6f8c44 | — |
| block_3 | BlockNode | B3 | 0x6f8c48 | — |
| block_4 | BlockNode | B4 | 0x6f8c58 | — |
| block_5 | BlockNode | B5 | 0x6f8c64 | — |
| block_6 | BlockNode | B6 | 0x6f8c6c | — |
| stmt_0 | StmtNode | load | 0x6f8c18 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8c18 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f8c20 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f8c20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f8c20 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6f8c24 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f8c24 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0xa1, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f8c28 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8c28 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f8c2c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f8c2c | 10 |
| expr_21 | ExprNode | None (ram, 0x6f8c6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6f8c30 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f8c30 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f8c34 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f8c34 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f8c38 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f8c38 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f8c3c | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6f8c40 | 18 |
| expr_37 | ExprNode | None (ram, 0x6f8c48, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | store | 0x6f8c44 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f8c44 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f8c48 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f8c48 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6f8c50 | 23 |
| expr_47 | ExprNode | (unique, 0x10000081, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x6f8c50 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x10000081, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f8c54 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6f8c54 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f8c64, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x6f8c60 | 27 |
| expr_55 | ExprNode | None (ram, 0x3284f0, 8), (register, 0x4000, 8), (unique, 0x10000089, 8), (con... | — | — |
| stmt_56 | StmtNode | assignment | 0x6f8c60 | 28 |
| expr_57 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6f8c64 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f8c64 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6f8c68 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f8c68 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f8c70 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x6f8c78 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8c18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f8c18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 2 | 0x6f8c20 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f8c20 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f8c20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6f8c24 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x6f8c24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xa1, 8) | inferred |
| 7 | 0x6f8c28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f8c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 9 | 0x6f8c2c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f8c2c | if ((unique, 0x31600, 1)) goto (ram, 0x6f8c6c, 1) |  | (ram, 0x6f8c6c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6f8c30 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 12 | 0x6f8c30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | inferred |
| 13 | 0x6f8c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6f8c34 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 15 | 0x6f8c38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6f8c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 17 | 0x6f8c3c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x6f8c40 | if ((register, 0x100, 1)) goto (ram, 0x6f8c48, 1) |  | (ram, 0x6f8c48, 1), (register, 0x100, 1) | inferred |
| 19 | 0x6f8c44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 20 | 0x6f8c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 21 | 0x6f8c48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6f8c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 23 | 0x6f8c50 | (unique, 0x10000081, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000081, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x6f8c50 | (register, 0x4000, 8) = cast((unique, 0x10000081, 8)) | (register, 0x4000, 8) | (unique, 0x10000081, 8) | inferred |
| 25 | 0x6f8c54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f8c54 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8c64, 1) |  | (ram, 0x6f8c64, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6f8c60 | (ram, 0x3284f0, 8)((register, 0x4000, 8), (unique, 0x10000089, 8), (const, 0x1, 1)) |  | (ram, 0x3284f0, 8), (register, 0x4000, 8), (unique, 0x10000089, 8),... | inferred |
| 28 | 0x6f8c60 | (unique, 0x10000089, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x6f8c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6f8c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 31 | 0x6f8c68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x6f8c68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 33 | 0x6f8c70 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 34 | 0x6f8c78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8c08\n0x6f8c2c"]
    BB1["Block 1\n0x6f8c30\n0x6f8c40"]
    BB2["Block 2\n0x6f8c44\n0x6f8c44"]
    BB3["Block 3\n0x6f8c48\n0x6f8c54"]
    BB4["Block 4\n0x6f8c58\n0x6f8c60"]
    BB5["Block 5\n0x6f8c64\n0x6f8c68"]
    BB6["Block 6\n0x6f8c6c\n0x6f8c78"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8c08 | 0x6f8c2c | 0 | 2 |
| 1 | 0x6f8c30 | 0x6f8c40 | 1 | 2 |
| 2 | 0x6f8c44 | 0x6f8c44 | 1 | 1 |
| 3 | 0x6f8c48 | 0x6f8c54 | 2 | 2 |
| 4 | 0x6f8c58 | 0x6f8c60 | 1 | 1 |
| 5 | 0x6f8c64 | 0x6f8c68 | 2 | 1 |
| 6 | 0x6f8c6c | 0x6f8c78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8c08\n0x6f8c2f"]
    BB1["Block 1\n0x6f8c30\n0x6f8c43"]
    BB2["Block 2\n0x6f8c44\n0x6f8c47"]
    BB3["Block 3\n0x6f8c48\n0x6f8c57"]
    BB4["Block 4\n0x6f8c58\n0x6f8c63"]
    BB5["Block 5\n0x6f8c64\n0x6f8c6b"]
    BB6["Block 6\n0x6f8c6c\n0x6f8c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8c08 | 0x6f8c2f | 10 |
| 1 | 0x6f8c30 | 0x6f8c43 | 5 |
| 2 | 0x6f8c44 | 0x6f8c47 | 1 |
| 3 | 0x6f8c48 | 0x6f8c57 | 4 |
| 4 | 0x6f8c58 | 0x6f8c63 | 3 |
| 5 | 0x6f8c64 | 0x6f8c6b | 2 |
| 6 | 0x6f8c6c | 0x6f8c7b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseGoggles * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x3284f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    PlayerControlZelda_callee["PlayerControlZelda"]
    ControlSubTask -->|"call"| PlayerControlZelda_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6f8c50` | No | Yes | FindTaskByType |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x3284f0` | `0x6f8c60` | No | Yes | PlayerControlZelda |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fed8` | — | — | INDIRECTION | No | Yes |
| `0x8ef670` | — | — | DATA | No | Yes |
| `0x9358a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseGoggles::ControlSubTask | CTaskComplexUseGoggles | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseGoggles`

```mermaid
classDiagram
    class CTaskComplexUseGoggles {
        CTaskComplex super_CTaskComplex
        CTaskComplexUseGoggles()
        CTaskComplexUseGoggles()
        virtual ~CTaskComplexUseGoggles()
        virtual ~CTaskComplexUseGoggles()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935830`
