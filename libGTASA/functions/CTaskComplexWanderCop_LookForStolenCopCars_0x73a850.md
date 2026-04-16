# Function: `LookForStolenCopCars`

> **Qualified Name:** `CTaskComplexWanderCop::LookForStolenCopCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a850` |
| **Signature** | `void LookForStolenCopCars(CTaskComplexWanderCop * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x73a850` .. `0x73a8af` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4970
DWARF DIE: fc7adc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LookForStolenCopCars(CTaskComplexWanderCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a850
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: void LookForStolenCopCars(CTaskComplexWanderCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4970
   DWARF DIE: fc7adc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LookForStolenCopCars(CTaskComplexWanderCop * this, CPed * pPed) */

void __thiscall CTaskComplexWanderCop::LookForStolenCopCars(CTaskComplexWanderCop *this,CPed *pPed)

{
  CPlayerPed *pCVar1;
  
  pCVar1 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if (((((pCVar1->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel == WANTED_CLEAN) &&
      (pCVar1 = FindPlayerPed(-1), (pCVar1->super_CPed).m_pMyVehicle != (CVehicle *)0x0)) &&
     (pCVar1 = FindPlayerPed(-1),
     ((ulong)((pCVar1->super_CPed).m_pMyVehicle)->m_nVehicleFlags & 1) != 0)) {
    pCVar1 = FindPlayerPed(-1);
    CPlayerPed::SetWantedLevelNoDrop(pCVar1,1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a85c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x73a860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x73a860` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73a860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73a864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 5 | `0x73a864` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73a868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x73a868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73a86c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x73a86c` | **CBRANCH** | `` | `(ram, 0x73a878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73a874` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x73a87c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x73a880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x73a880` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73a880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73a884` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x73a884` | **CBRANCH** | `` | `(ram, 0x73a870, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x73a88c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 18 | `0x73a890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x73a890` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73a890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73a894` | **LOAD** | `(unique, 0x10000098, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x73a894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73a898` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x73a898` | **CBRANCH** | `` | `(ram, 0x73a870, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x73a898` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x100000a0, 8), (const, 0x1, 8)` | Bitwise AND |
| 26 | `0x73a898` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 27 | `0x73a8a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 28 | `0x73a8ac` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x73a8ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 9 | 124 | 115 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 30 | 127 | 97 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 37 | 129 | 92 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 50 | 59 | 9 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderCop * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 8

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a850 | — |
| block_1 | BlockNode | B1 | 0x73a878 | — |
| block_2 | BlockNode | B2 | 0x73a888 | — |
| block_3 | BlockNode | B3 | 0x73a89c | — |
| block_4 | BlockNode | B4 | 0x73a870 | — |
| stmt_0 | StmtNode | call | 0x73a85c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x73a860 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73a860 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73a860 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8), (const, 0x540, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73a864 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73a864 | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x73a868 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73a868 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73a86c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x73a86c | 9 |
| expr_19 | ExprNode | None (ram, 0x73a878, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | return | 0x73a874 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x73a87c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | load | 0x73a880 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73a880 | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73a880 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x708, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73a884 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x73a884 | 16 |
| expr_33 | ExprNode | None (ram, 0x73a870, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x73a88c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | load | 0x73a890 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73a890 | 19 |
| expr_39 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73a890 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x708, 8) | — | — |
| stmt_42 | StmtNode | load | 0x73a894 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73a894 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73a898 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 1), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x73a898 | 24 |
| expr_49 | ExprNode | None (ram, 0x73a870, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x73a898 | 25 |
| expr_51 | ExprNode | (unique, 0x10000035, 1) (unique, 0x100000a0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73a898 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8) | — | — |
| stmt_54 | StmtNode | call | 0x73a8a0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | call | 0x73a8ac | 28 |
| expr_57 | ExprNode | None (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | return | 0x73a8ac | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a85c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x73a860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x73a860 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73a860 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8), (const, 0x540, 8) | inferred |
| 4 | 0x73a864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 5 | 0x73a864 | (unique, 0x10000048, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73a868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x73a868 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x73a86c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x73a86c | if ((unique, 0x31500, 1)) goto (ram, 0x73a878, 1) |  | (ram, 0x73a878, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x73a874 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x73a87c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x73a880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x73a880 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73a880 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x708, 8) | inferred |
| 15 | 0x73a884 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73a884 | if ((unique, 0x31600, 1)) goto (ram, 0x73a870, 1) |  | (ram, 0x73a870, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x73a88c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 18 | 0x73a890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x73a890 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73a890 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x708, 8) | inferred |
| 21 | 0x73a894 | (unique, 0x10000098, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000098, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x73a894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 23 | 0x73a898 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000035, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 1), (const, 0x0, 8) | inferred |
| 24 | 0x73a898 | if ((unique, 0x30c00, 1)) goto (ram, 0x73a870, 1) |  | (ram, 0x73a870, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x73a898 | (unique, 0x10000035, 1) = int_and((unique, 0x100000a0, 8), (const, 0x1, 8)) | (unique, 0x10000035, 1) | (unique, 0x100000a0, 8), (const, 0x1, 8) | inferred |
| 26 | 0x73a898 | (unique, 0x100000a0, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8) | inferred |
| 27 | 0x73a8a0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 28 | 0x73a8ac | (ram, 0x320410, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 29 | 0x73a8ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73a850\n0x73a86c"]
    BB1["Block 1\n0x73a878\n0x73a884"]
    BB2["Block 2\n0x73a888\n0x73a898"]
    BB3["Block 3\n0x73a89c\n0x73a8ac"]
    BB4["Block 4\n0x73a870\n0x73a874"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a850 | 0x73a86c | 0 | 2 |
| 1 | 0x73a878 | 0x73a884 | 1 | 2 |
| 2 | 0x73a888 | 0x73a898 | 1 | 2 |
| 3 | 0x73a89c | 0x73a8ac | 1 | 0 |
| 4 | 0x73a870 | 0x73a874 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73a850\n0x73a86f"]
    BB1["Block 1\n0x73a870\n0x73a877"]
    BB2["Block 2\n0x73a878\n0x73a887"]
    BB3["Block 3\n0x73a888\n0x73a89b"]
    BB4["Block 4\n0x73a89c\n0x73a8af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a850 | 0x73a86f | 8 |
| 1 | 0x73a870 | 0x73a877 | 2 |
| 2 | 0x73a878 | 0x73a887 | 4 |
| 3 | 0x73a888 | 0x73a89b | 5 |
| 4 | 0x73a89c | 0x73a8af | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LookForStolenCopCars["LookForStolenCopCars"]
    FindPlayerPed_callee["FindPlayerPed"]
    LookForStolenCopCars -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LookForStolenCopCars -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LookForStolenCopCars -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LookForStolenCopCars -->|"call"| FindPlayerPed_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    LookForStolenCopCars -->|"call"| SetWantedLevelNoDrop_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x73a85c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x73a87c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x73a88c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x73a8a0` | No | Yes | FindPlayerPed |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x320410` | `0x73a8ac` | No | Yes | SetWantedLevelNoDrop |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c60` | — | — | INDIRECTION | No | Yes |
| `0x8faf08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskComplexWanderCop::LookForStolenCopCars | CTaskComplexWanderCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCop`

```mermaid
classDiagram
    class CTaskComplexWanderCop {
        CTaskComplexWander super_CTaskComplexWander
        CTask * m_pTaskToPerform
        CTaskTimer m_timer
        int m_iMinNextCriminalScanTime
        int m_iMinNextCrimeScanTime
        virtual ~CTaskComplexWanderCop()
        virtual GetWanderType()
        ShouldPursuePlayer()
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939978`
