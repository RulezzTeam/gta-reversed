# Function: `~CTaskComplexProstituteSolicit`

> **Qualified Name:** `CTaskComplexProstituteSolicit::~CTaskComplexProstituteSolicit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72faf0` |
| **Signature** | `void ~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x72faf0` .. `0x72fb57` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4691
DWARF DIE: f9f646
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72faf0
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: void ~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 * TYPE: CPed * * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4691
   DWARF DIE: f9f646
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit *
   this) */

void __thiscall
CTaskComplexProstituteSolicit::~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit *this)

{
  CPlayerPed *pCVar1;
  CPed **ppAddress;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexProstituteSolicit_00938d70;
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPlayerPedData * pPlayerData@[???] */
    ppAddress = &((pCVar1->super_CPed).m_pPlayerData)->m_pCurrentProstitutePed;
    if (*ppAddress != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
      *ppAddress = (CPed *)0x0;
    }
    if ((*(ushort *)&this->field_0x3c >> 8 & 1) != 0) {
      *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c & 0xfeff;
    }
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x10000076, 8)` | Store value to memory address |
| 1 | `0x72fb10` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x938d70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72fb10` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72fb10` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72fb10` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72fb10` | **CAST** | `(unique, 0x10000076, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x72fb14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x72fb18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x72fb18` | **CBRANCH** | `` | `(ram, 0x72fb48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x72fb1c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x72fb1c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72fb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72fb20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 13 | `0x72fb20` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72fb24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x72fb24` | **CBRANCH** | `` | `(ram, 0x72fb34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x72fb2c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000007e, 8), (unique, 0x10000086, 8)` | Direct function call |
| 17 | `0x72fb2c` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x72fb2c` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x72fb30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x72fb34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 21 | `0x72fb34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72fb34` | **CAST** | `(unique, 0x1000008e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 23 | `0x72fb38` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0x72fb38` | **CBRANCH** | `` | `(ram, 0x72fb48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x72fb38` | **INT_RIGHT** | `(unique, 0x1000001b, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x72fb38` | **INT_AND** | `(unique, 0x1000001d, 2)` | `(unique, 0x1000001b, 2), (const, 0x1, 2)` | Bitwise AND |
| 27 | `0x72fb40` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 28 | `0x72fb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 29 | `0x72fb44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72fb44` | **CAST** | `(unique, 0x10000096, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 31 | `0x72fb54` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000009e, 8)` | Direct function call |
| 32 | `0x72fb54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x72fb54` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 176 | 190 | 14 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 40 | 187 | 147 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 34 | 177 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexProstituteSolicit * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72faf0 | — |
| block_1 | BlockNode | B1 | 0x72fb1c | — |
| block_2 | BlockNode | B2 | 0x72fb28 | — |
| block_3 | BlockNode | B3 | 0x72fb34 | — |
| block_4 | BlockNode | B4 | 0x72fb3c | — |
| block_5 | BlockNode | B5 | 0x72fb48 | — |
| stmt_0 | StmtNode | store | 0x72fb10 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72fb10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x938d70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72fb10 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72fb10 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72fb10 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72fb10 | 5 |
| expr_11 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | call | 0x72fb14 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x72fb18 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x72fb18 | 8 |
| expr_17 | ExprNode | None (ram, 0x72fb48, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x72fb1c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72fb1c | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72fb1c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x540, 8) | — | — |
| stmt_24 | StmtNode | load | 0x72fb20 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72fb20 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72fb24 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x72fb24 | 15 |
| expr_31 | ExprNode | None (ram, 0x72fb34, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x72fb2c | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72fb2c | 17 |
| expr_35 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72fb2c | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x72fb30 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x72fb34 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72fb34 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72fb34 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72fb38 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001d, 2), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x72fb38 | 24 |
| expr_49 | ExprNode | None (ram, 0x72fb48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x72fb38 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001b, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x72fb38 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001d, 2) (unique, 0x1000001b, 2), (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x72fb40 | 27 |
| expr_55 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xfeff, 2) | — | — |
| stmt_56 | StmtNode | store | 0x72fb44 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x74a00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x72fb44 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72fb44 | 30 |
| expr_61 | ExprNode | (unique, 0x10000096, 8) (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | call | 0x72fb54 | 31 |
| expr_63 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_64 | StmtNode | return | 0x72fb54 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72fb54 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72fb10 | *((unique, 0x1000006e, 8)) = (unique, 0x10000076, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | exact |
| 1 | 0x72fb10 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x938d70, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x938d70, 8) | inferred |
| 2 | 0x72fb10 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72fb10 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72fb10 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72fb10 | (unique, 0x10000076, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x72fb14 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x72fb18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72fb18 | if ((unique, 0x31600, 1)) goto (ram, 0x72fb48, 1) |  | (ram, 0x72fb48, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x72fb1c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x72fb1c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72fb1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x540, 8) | inferred |
| 12 | 0x72fb20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 13 | 0x72fb20 | (register, 0x40a0, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xc8, 8) | inferred |
| 14 | 0x72fb24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72fb24 | if ((unique, 0x31600, 1)) goto (ram, 0x72fb34, 1) |  | (ram, 0x72fb34, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x72fb2c | (ram, 0x32e120, 8)((unique, 0x1000007e, 8), (unique, 0x10000086, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | inferred |
| 17 | 0x72fb2c | (unique, 0x1000007e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x72fb2c | (unique, 0x10000086, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000086, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x72fb30 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 20 | 0x72fb34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 21 | 0x72fb34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 22 | 0x72fb34 | (unique, 0x1000008e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000008e, 8) | (unique, 0xbe00, 8) | inferred |
| 23 | 0x72fb38 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001d, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000001d, 2), (const, 0x0, 2) | inferred |
| 24 | 0x72fb38 | if ((unique, 0x30c00, 1)) goto (ram, 0x72fb48, 1) |  | (ram, 0x72fb48, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x72fb38 | (unique, 0x1000001b, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x1000001b, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 26 | 0x72fb38 | (unique, 0x1000001d, 2) = int_and((unique, 0x1000001b, 2), (const, 0x1, 2)) | (unique, 0x1000001d, 2) | (unique, 0x1000001b, 2), (const, 0x1, 2) | inferred |
| 27 | 0x72fb40 | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (const, 0xfeff, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xfeff, 2) | inferred |
| 28 | 0x72fb44 | *((unique, 0x10000096, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x74a00, 2) | exact |
| 29 | 0x72fb44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 30 | 0x72fb44 | (unique, 0x10000096, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000096, 8) | (unique, 0xbe00, 8) | inferred |
| 31 | 0x72fb54 | (ram, 0x31e360, 8)((unique, 0x1000009e, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000009e, 8) | inferred |
| 32 | 0x72fb54 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x72fb54 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72faf0\n0x72fb18"]
    BB1["Block 1\n0x72fb1c\n0x72fb24"]
    BB2["Block 2\n0x72fb28\n0x72fb30"]
    BB3["Block 3\n0x72fb34\n0x72fb38"]
    BB4["Block 4\n0x72fb3c\n0x72fb44"]
    BB5["Block 5\n0x72fb48\n0x72fb54"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72faf0 | 0x72fb18 | 0 | 2 |
| 1 | 0x72fb1c | 0x72fb24 | 1 | 2 |
| 2 | 0x72fb28 | 0x72fb30 | 1 | 1 |
| 3 | 0x72fb34 | 0x72fb38 | 2 | 2 |
| 4 | 0x72fb3c | 0x72fb44 | 1 | 1 |
| 5 | 0x72fb48 | 0x72fb54 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72faf0\n0x72fb1b"]
    BB1["Block 1\n0x72fb1c\n0x72fb27"]
    BB2["Block 2\n0x72fb28\n0x72fb33"]
    BB3["Block 3\n0x72fb34\n0x72fb3b"]
    BB4["Block 4\n0x72fb3c\n0x72fb47"]
    BB5["Block 5\n0x72fb48\n0x72fb57"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72faf0 | 0x72fb1b | 11 |
| 1 | 0x72fb1c | 0x72fb27 | 3 |
| 2 | 0x72fb28 | 0x72fb33 | 3 |
| 3 | 0x72fb34 | 0x72fb3b | 2 |
| 4 | 0x72fb3c | 0x72fb47 | 3 |
| 5 | 0x72fb48 | 0x72fb57 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexProstituteSolicit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006e, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexProstituteSolicit["~CTaskComplexProstituteSolicit"]
    FindPlayerPed_callee["FindPlayerPed"]
    _CTaskComplexProstituteSolicit -->|"call"| FindPlayerPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexProstituteSolicit -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexProstituteSolicit -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x72fb14` | No | Yes | FindPlayerPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72fb2c` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x72fb54` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882680` | — | — | INDIRECTION | No | Yes |
| `0x8f9720` | — | — | DATA | No | Yes |
| `0x938d70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexProstituteSolicit::~CTaskComplexProstituteSolicit | CTaskComplexProstituteSolicit | WRITE | Yes | Yes |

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
