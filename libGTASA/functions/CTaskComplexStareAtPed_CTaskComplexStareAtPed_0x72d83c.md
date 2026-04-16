# Function: `CTaskComplexStareAtPed`

> **Qualified Name:** `CTaskComplexStareAtPed::CTaskComplexStareAtPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d83c` |
| **Signature** | `void CTaskComplexStareAtPed(CTaskComplexStareAtPed * this, CPedGroup * pPedGroup, CPed * pPed, int32 timeout)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexStareAtPed` |
| **Class** | `CTaskComplexStareAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x72d83c` .. `0x72d8b7` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3148
DWARF DIE: f9cc2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexStareAtPed(CTaskComplexStareAtPed * this, CPedGroup * pPedGroup, CPed * pPed, int32 timeout)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d83c
 * Qualified namespace: CTaskComplexStareAtPed
 * Class / struct (namespace): CTaskComplexStareAtPed
 * Signature: void CTaskComplexStareAtPed(CTaskComplexStareAtPed * this, CPedGroup * pPedGroup, CPed * pPed, int32 timeout)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: IsEntityPointerValid @ 0x328240 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexStareAtPed * | CTaskComplexStareAtPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3148
   DWARF DIE: f9cc2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexStareAtPed(CTaskComplexStareAtPed * this, CPedGroup *
   pPedGroup, CPed * pPed, int32 timeout) */

void __thiscall
CTaskComplexStareAtPed::CTaskComplexStareAtPed
          (CTaskComplexStareAtPed *this,CPedGroup *pPedGroup,CPed *pPed,int32 timeout)

{
  CPed **ppAddress;
  bool bVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexStareAtPed_00938a48;
  this->m_pPedGroup = pPedGroup;
  bVar1 = IsEntityPointerValid((CEntity *)pPed);
  ppAddress = &this->m_pPed;
  if (bVar1) {
    *ppAddress = pPed;
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
  }
  else {
    *ppAddress = (CPed *)0x0;
  }
  this->m_lookInitialised = '\0';
  this->m_animsReferenced = '\0';
  this->m_timeout = timeout;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d85c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000cb, 8)` | Direct function call |
| 1 | `0x72d85c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72d86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x72d86c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72d86c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72d86c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72d86c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72d86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x72d870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x72d870` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72d870` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72d870` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72d870` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72d870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x72d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000d3, 8)` | Store value to memory address |
| 15 | `0x72d878` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x938a48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72d878` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72d878` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72d878` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72d878` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 20 | `0x72d87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 21 | `0x72d87c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72d880` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328240, 8), (unique, 0x100000db, 8)` | Direct function call |
| 23 | `0x72d880` | **CAST** | `(unique, 0x100000db, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 24 | `0x72d884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72d888` | **CBRANCH** | `` | `(ram, 0x72d89c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x72d890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4010, 8)` | Store value to memory address |
| 27 | `0x72d894` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000e3, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 28 | `0x72d894` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 29 | `0x72d894` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x72d898` | **BRANCH** | `` | `(ram, 0x72d8a0, 1)` | Unconditional jump to target address |
| 31 | `0x72d89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x72d8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x72d8a0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72d8a0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72d8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x72d8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 37 | `0x72d8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72d8b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 55 | 67 | 12 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 53 | 53 | 0 |
| timeout | (register, 0x4018, 4) | ? | — | 79 | 79 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 70 | 217 | 147 |
| this | (register, 0x4000, 8) | ? | — | 193 | 214 | 21 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 70 | 218 | 148 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| timeout | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexStareAtPed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d83c | — |
| block_1 | BlockNode | B1 | 0x72d89c | — |
| block_2 | BlockNode | B2 | 0x72d88c | — |
| block_3 | BlockNode | B3 | 0x72d8a0 | — |
| stmt_0 | StmtNode | call | 0x72d85c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72d85c | 1 |
| expr_3 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x72d86c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x72d86c | 3 |
| expr_7 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72d86c | 4 |
| expr_9 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72d86c | 5 |
| expr_11 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72d86c | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x72d86c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x72d870 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72d870 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72d870 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72d870 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72d870 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x72d870 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x72d878 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72d878 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x938a48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72d878 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72d878 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72d878 | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72d878 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_40 | StmtNode | store | 0x72d87c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72d87c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72d880 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x328240, 8), (unique, 0x100000db, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72d880 | 23 |
| expr_47 | ExprNode | (unique, 0x100000db, 8) (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72d884 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x72d888 | 25 |
| expr_51 | ExprNode | None (ram, 0x72d89c, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | store | 0x72d890 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | call | 0x72d894 | 27 |
| expr_55 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000e3, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72d894 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72d894 | 29 |
| expr_59 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x72d898 | 30 |
| expr_61 | ExprNode | None (ram, 0x72d8a0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x72d89c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x72d8a0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x72d8a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72d8a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_70 | StmtNode | store | 0x72d8a0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x72d8a4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x72d8a4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | return | 0x72d8b4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d85c | (ram, 0x329ba0, 8)((unique, 0x100000cb, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000cb, 8) | inferred |
| 1 | 0x72d85c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72d86c | *((unique, 0x10000083, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | exact |
| 3 | 0x72d86c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x72d86c | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 5 | 0x72d86c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x72d86c | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x9, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x9, 8) | inferred |
| 7 | 0x72d86c | *((unique, 0x10000093, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | exact |
| 8 | 0x72d870 | *((unique, 0x100000a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | exact |
| 9 | 0x72d870 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x72d870 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72d870 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x72d870 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 13 | 0x72d870 | *((unique, 0x100000b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 4) | exact |
| 14 | 0x72d878 | *((unique, 0x10000073, 8)) = (unique, 0x100000d3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000d3, 8) | exact |
| 15 | 0x72d878 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x938a48, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x938a48, 8) | inferred |
| 16 | 0x72d878 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72d878 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72d878 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72d878 | (unique, 0x100000d3, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000001b, 8) | inferred |
| 20 | 0x72d87c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 21 | 0x72d87c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x72d880 | (register, 0x4000, 1) = (ram, 0x328240, 8)((unique, 0x100000db, 8)) | (register, 0x4000, 1) | (ram, 0x328240, 8), (unique, 0x100000db, 8) | inferred |
| 23 | 0x72d880 | (unique, 0x100000db, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000db, 8) | (register, 0x4010, 8) | inferred |
| 24 | 0x72d884 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x72d888 | if ((register, 0x4000, 1)) goto (ram, 0x72d89c, 1) |  | (ram, 0x72d89c, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x72d890 | *((unique, 0x23700, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4010, 8) | exact |
| 27 | 0x72d894 | (ram, 0x325aa0, 8)((unique, 0x100000e3, 8), (unique, 0x100000eb, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000e3, 8), (unique, 0x100000eb, 8) | inferred |
| 28 | 0x72d894 | (unique, 0x100000e3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000e3, 8) | (register, 0x4010, 8) | inferred |
| 29 | 0x72d894 | (unique, 0x100000eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000eb, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x72d898 | branch((ram, 0x72d8a0, 1)) |  | (ram, 0x72d8a0, 1) | inferred |
| 31 | 0x72d89c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 32 | 0x72d8a0 | *((unique, 0x100000bb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 1) | exact |
| 33 | 0x72d8a0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x72d8a0 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 35 | 0x72d8a0 | *((unique, 0x100000c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1) | exact |
| 36 | 0x72d8a4 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 37 | 0x72d8a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 38 | 0x72d8b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72d83c\n0x72d888"]
    BB1["Block 1\n0x72d89c\n0x72d89c"]
    BB2["Block 2\n0x72d88c\n0x72d898"]
    BB3["Block 3\n0x72d8a0\n0x72d8b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d83c | 0x72d888 | 0 | 2 |
| 1 | 0x72d89c | 0x72d89c | 1 | 1 |
| 2 | 0x72d88c | 0x72d898 | 1 | 1 |
| 3 | 0x72d8a0 | 0x72d8b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72d83c\n0x72d88b"]
    BB1["Block 1\n0x72d88c\n0x72d89b"]
    BB2["Block 2\n0x72d89c\n0x72d89f"]
    BB3["Block 3\n0x72d8a0\n0x72d8b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d83c | 0x72d88b | 20 |
| 1 | 0x72d88c | 0x72d89b | 4 |
| 2 | 0x72d89c | 0x72d89f | 1 |
| 3 | 0x72d8a0 | 0x72d8b7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | timeout | typedef int32 sdword |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexStareAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328240, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexStareAtPed["CTaskComplexStareAtPed"]
    CTaskComplexStareAtPed_caller["CTaskComplexStareAtPed"]
    CTaskComplexStareAtPed_caller --> CTaskComplexStareAtPed
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexStareAtPed -->|"call"| CTaskComplex_callee
    IsEntityPointerValid_callee["IsEntityPointerValid"]
    CTaskComplexStareAtPed -->|"call"| IsEntityPointerValid_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexStareAtPed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x3220e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72d85c` | No | Yes | CTaskComplex |
| `IsEntityPointerValid` | `—` | `0x328240` | `0x72d880` | No | Yes | IsEntityPointerValid |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72d894` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942120` | — | — | DATA | No | Yes |
| `0x3220ec` | CTaskComplexStareAtPed::CTaskComplexStareAtPed | CTaskComplexStareAtPed | COMPUTED_CALL | Yes | Yes |
| `0x8824e8` | — | — | INDIRECTION | No | Yes |
| `0x8f90a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexStareAtPed::CTaskComplexStareAtPed | CTaskComplexStareAtPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStareAtPed`

```mermaid
classDiagram
    class CTaskComplexStareAtPed {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pPed
        int32 m_timeout
        CTaskTimer m_timer
        CTaskComplexStareAtPed()
        ~CTaskComplexStareAtPed()
        CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938a38`
