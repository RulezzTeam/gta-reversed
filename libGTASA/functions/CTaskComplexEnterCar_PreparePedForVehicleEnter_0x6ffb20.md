# Function: `PreparePedForVehicleEnter`

> **Qualified Name:** `CTaskComplexEnterCar::PreparePedForVehicleEnter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffb20` |
| **Signature** | `void PreparePedForVehicleEnter(CTaskComplexEnterCar * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6ffb20` .. `0x6ffb83` |

## Function Metadata

**Comment:**

TaskCar.cpp:3568
DWARF DIE: eff8f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreparePedForVehicleEnter(CTaskComplexEnterCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ffb20
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: void PreparePedForVehicleEnter(CTaskComplexEnterCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3568
   DWARF DIE: eff8f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreparePedForVehicleEnter(CTaskComplexEnterCar * this, CPed *
   pPed) */

void __thiscall
CTaskComplexEnterCar::PreparePedForVehicleEnter(CTaskComplexEnterCar *this,CPed *pPed)

{
  CPedIntelligence *this_00;
  CTaskSimpleDuck *pCVar1;
  
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  this_00 = pPed->m_pPedIntelligence;
  (pPed->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
  pCVar1 = CPedIntelligence::GetTaskDuck(this_00,true);
  if (pCVar1 != (CTaskSimpleDuck *)0x0) {
    pCVar1 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
                    /* WARNING: Could not recover jumptable at 0x006ffb74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pCVar1->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar1,pPed,1,0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ffb30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ffb30` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ffb30` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ffb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ffb34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6ffb34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ffb3c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000009c, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 7 | `0x6ffb3c` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x6ffb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a4, 8)` | Store value to memory address |
| 9 | `0x6ffb40` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ffb40` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ffb40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ffb40` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x6ffb44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 14 | `0x6ffb48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6ffb48` | **CBRANCH** | `` | `(ram, 0x6ffb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6ffb4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6ffb4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ffb54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 19 | `0x6ffb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 20 | `0x6ffb58` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ffb58` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ffb58` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ffb68` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6ffb68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6ffb74` | **CALLIND** | `` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 26 | `0x6ffb74` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 27 | `0x6ffb80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 122 | 71 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 26 | 27 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 33 | 123 | 90 |
| this_00 | (register, 0x4000, 8) | ? | — | 20 | 26 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ffb20 | — |
| block_1 | BlockNode | B1 | 0x6ffb78 | — |
| block_2 | BlockNode | B2 | 0x6ffb4c | — |
| stmt_0 | StmtNode | load | 0x6ffb30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ffb30 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ffb30 | 2 |
| expr_5 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ffb30 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6ffb34 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ffb34 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ffb3c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009c, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ffb3c | 7 |
| expr_15 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6ffb40 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ffb40 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ffb40 | 10 |
| expr_21 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ffb40 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ffb40 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6ffb44 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ffb48 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6ffb48 | 15 |
| expr_31 | ExprNode | None (ram, 0x6ffb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6ffb4c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ffb4c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6ffb54 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6ffb58 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ffb58 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ffb58 | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ffb58 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6ffb68 | 23 |
| expr_47 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ffb68 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6ffb74 | 25 |
| expr_51 | ExprNode | None (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_52 | StmtNode | return | 0x6ffb74 | 26 |
| expr_53 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | return | 0x6ffb80 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ffb30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ffb30 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ffb30 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ffb30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x28, 8) | inferred |
| 4 | 0x6ffb34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6ffb34 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x6ffb3c | (register, 0x4040, 8) = int_and((unique, 0x1000009c, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x1000009c, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 7 | 0x6ffb3c | (unique, 0x1000009c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000009c, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x6ffb40 | *((unique, 0xc200, 8)) = (unique, 0x100000a4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a4, 8) | exact |
| 9 | 0x6ffb40 | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ffb40 | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ffb40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x28, 8) | inferred |
| 12 | 0x6ffb40 | (unique, 0x100000a4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x6ffb44 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 14 | 0x6ffb48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ffb48 | if ((unique, 0x31600, 1)) goto (ram, 0x6ffb78, 1) |  | (ram, 0x6ffb78, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6ffb4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6ffb4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 18 | 0x6ffb54 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 19 | 0x6ffb58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 20 | 0x6ffb58 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ffb58 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ffb58 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ffb68 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6ffb68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6ffb74 | (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 26 | 0x6ffb74 | return  |  | (const, 0x1, 4) | inferred |
| 27 | 0x6ffb80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffb20\n0x6ffb48"]
    BB1["Block 1\n0x6ffb78\n0x6ffb80"]
    BB2["Block 2\n0x6ffb4c\n0x6ffb74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffb20 | 0x6ffb48 | 0 | 2 |
| 1 | 0x6ffb78 | 0x6ffb80 | 1 | 0 |
| 2 | 0x6ffb4c | 0x6ffb74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffb20\n0x6ffb4b"]
    BB1["Block 1\n0x6ffb4c\n0x6ffb77"]
    BB2["Block 2\n0x6ffb78\n0x6ffb83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ffb20 | 0x6ffb4b | 11 |
| 1 | 0x6ffb4c | 0x6ffb77 | 11 |
| 2 | 0x6ffb78 | 0x6ffb83 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreparePedForVehicleEnter["PreparePedForVehicleEnter"]
    GetTaskDuck_callee["GetTaskDuck"]
    PreparePedForVehicleEnter -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    PreparePedForVehicleEnter -->|"call"| GetTaskDuck_callee
    None_callee[""]
    PreparePedForVehicleEnter --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6ffb44` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6ffb54` | No | Yes | GetTaskDuck |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x6ffb74` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8805f8` | — | — | INDIRECTION | No | Yes |
| `0x8f11c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCar::PreparePedForVehicleEnter | CTaskComplexEnterCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
