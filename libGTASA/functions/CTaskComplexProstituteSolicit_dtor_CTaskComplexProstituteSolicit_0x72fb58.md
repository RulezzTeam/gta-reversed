# Function: `~CTaskComplexProstituteSolicit`

> **Qualified Name:** `CTaskComplexProstituteSolicit::~CTaskComplexProstituteSolicit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fb58` |
| **Signature** | `void ~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x72fb58` .. `0x72fbc7` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4691
DWARF DIE: f9f6e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72fb58
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: void ~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 * TYPE: CPed * * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4691
   DWARF DIE: f9f6e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit *
   this) */

void __thiscall
CTaskComplexProstituteSolicit::~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit *this)

{
  CPlayerPed *pCVar1;
  CPed **ppAddress;
  
                    /* Begin: inline void
                       ~CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this) */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexProstituteSolicit_00938d70;
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_0_0_0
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
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Store value to memory address |
| 1 | `0x72fb78` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x938d70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72fb78` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72fb78` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72fb78` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72fb78` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 6 | `0x72fb7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x72fb80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x72fb80` | **CBRANCH** | `` | `(ram, 0x72fbb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x72fb84` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x72fb84` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72fb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003f, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72fb88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 13 | `0x72fb88` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72fb8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x72fb8c` | **CBRANCH** | `` | `(ram, 0x72fb9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x72fb94` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8)` | Direct function call |
| 17 | `0x72fb94` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x72fb94` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x72fb98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x72fb9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 21 | `0x72fb9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72fb9c` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 23 | `0x72fba0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000026, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0x72fba0` | **CBRANCH** | `` | `(ram, 0x72fbb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x72fba0` | **INT_RIGHT** | `(unique, 0x10000024, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x72fba0` | **INT_AND** | `(unique, 0x10000026, 2)` | `(unique, 0x10000024, 2), (const, 0x1, 2)` | Bitwise AND |
| 27 | `0x72fba8` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 28 | `0x72fbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 29 | `0x72fbac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72fbac` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 31 | `0x72fbb4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 32 | `0x72fbb4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x72fbc4` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x72fbc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 80 | 207 | 127 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 40 | 204 | 164 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 34 | 194 | 160 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexProstituteSolicit * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72fb58 | — |
| block_1 | BlockNode | B1 | 0x72fb84 | — |
| block_2 | BlockNode | B2 | 0x72fb90 | — |
| block_3 | BlockNode | B3 | 0x72fb9c | — |
| block_4 | BlockNode | B4 | 0x72fba4 | — |
| block_5 | BlockNode | B5 | 0x72fbb0 | — |
| stmt_0 | StmtNode | store | 0x72fb78 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72fb78 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x938d70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72fb78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72fb78 | 3 |
| expr_7 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72fb78 | 4 |
| expr_9 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72fb78 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_12 | StmtNode | call | 0x72fb7c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x72fb80 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x72fb80 | 8 |
| expr_17 | ExprNode | None (ram, 0x72fbb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x72fb84 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72fb84 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72fb84 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003f, 8), (const, 0x540, 8) | — | — |
| stmt_24 | StmtNode | load | 0x72fb88 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72fb88 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72fb8c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x72fb8c | 15 |
| expr_31 | ExprNode | None (ram, 0x72fb9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x72fb94 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72fb94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72fb94 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x72fb98 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x72fb9c | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72fb9c | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72fb9c | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72fba0 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000026, 2), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x72fba0 | 24 |
| expr_49 | ExprNode | None (ram, 0x72fbb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x72fba0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000024, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x72fba0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000026, 2) (unique, 0x10000024, 2), (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x72fba8 | 27 |
| expr_55 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xfeff, 2) | — | — |
| stmt_56 | StmtNode | store | 0x72fbac | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (unique, 0x74a00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x72fbac | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72fbac | 30 |
| expr_61 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | call | 0x72fbb4 | 31 |
| expr_63 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72fbb4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x72fbc4 | 33 |
| expr_67 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x72fbc4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72fb78 | *((unique, 0x10000077, 8)) = (unique, 0x1000007f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | exact |
| 1 | 0x72fb78 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x938d70, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x938d70, 8) | inferred |
| 2 | 0x72fb78 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72fb78 | (unique, 0x10000067, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72fb78 | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72fb78 | (unique, 0x1000007f, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000002f, 8) | inferred |
| 6 | 0x72fb7c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x72fb80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72fb80 | if ((unique, 0x31600, 1)) goto (ram, 0x72fbb0, 1) |  | (ram, 0x72fbb0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x72fb84 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x72fb84 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72fb84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003f, 8), (const, 0x540, 8) | inferred |
| 12 | 0x72fb88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 13 | 0x72fb88 | (register, 0x40a0, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xc8, 8) | inferred |
| 14 | 0x72fb8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72fb8c | if ((unique, 0x31600, 1)) goto (ram, 0x72fb9c, 1) |  | (ram, 0x72fb9c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x72fb94 | (ram, 0x32e120, 8)((unique, 0x10000087, 8), (unique, 0x1000008f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | inferred |
| 17 | 0x72fb94 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x72fb94 | (unique, 0x1000008f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000008f, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x72fb98 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 20 | 0x72fb9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 21 | 0x72fb9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 22 | 0x72fb9c | (unique, 0x10000097, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000097, 8) | (unique, 0xbe00, 8) | inferred |
| 23 | 0x72fba0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000026, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000026, 2), (const, 0x0, 2) | inferred |
| 24 | 0x72fba0 | if ((unique, 0x30c00, 1)) goto (ram, 0x72fbb0, 1) |  | (ram, 0x72fbb0, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x72fba0 | (unique, 0x10000024, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000024, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 26 | 0x72fba0 | (unique, 0x10000026, 2) = int_and((unique, 0x10000024, 2), (const, 0x1, 2)) | (unique, 0x10000026, 2) | (unique, 0x10000024, 2), (const, 0x1, 2) | inferred |
| 27 | 0x72fba8 | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (const, 0xfeff, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xfeff, 2) | inferred |
| 28 | 0x72fbac | *((unique, 0x1000009f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (unique, 0x74a00, 2) | exact |
| 29 | 0x72fbac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 30 | 0x72fbac | (unique, 0x1000009f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000009f, 8) | (unique, 0xbe00, 8) | inferred |
| 31 | 0x72fbb4 | (ram, 0x31e360, 8)((unique, 0x100000a7, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000a7, 8) | inferred |
| 32 | 0x72fbb4 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x72fbc4 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x72fbc4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72fb58\n0x72fb80"]
    BB1["Block 1\n0x72fb84\n0x72fb8c"]
    BB2["Block 2\n0x72fb90\n0x72fb98"]
    BB3["Block 3\n0x72fb9c\n0x72fba0"]
    BB4["Block 4\n0x72fba4\n0x72fbac"]
    BB5["Block 5\n0x72fbb0\n0x72fbc4"]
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
| 0 | 0x72fb58 | 0x72fb80 | 0 | 2 |
| 1 | 0x72fb84 | 0x72fb8c | 1 | 2 |
| 2 | 0x72fb90 | 0x72fb98 | 1 | 1 |
| 3 | 0x72fb9c | 0x72fba0 | 2 | 2 |
| 4 | 0x72fba4 | 0x72fbac | 1 | 1 |
| 5 | 0x72fbb0 | 0x72fbc4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72fb58\n0x72fb83"]
    BB1["Block 1\n0x72fb84\n0x72fb8f"]
    BB2["Block 2\n0x72fb90\n0x72fb9b"]
    BB3["Block 3\n0x72fb9c\n0x72fba3"]
    BB4["Block 4\n0x72fba4\n0x72fbaf"]
    BB5["Block 5\n0x72fbb0\n0x72fbc7"]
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
| 0 | 0x72fb58 | 0x72fb83 | 11 |
| 1 | 0x72fb84 | 0x72fb8f | 3 |
| 2 | 0x72fb90 | 0x72fb9b | 3 |
| 3 | 0x72fb9c | 0x72fba3 | 2 |
| 4 | 0x72fba4 | 0x72fbaf | 3 |
| 5 | 0x72fbb0 | 0x72fbc7 | 6 |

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
| global_write | addr: (unique, 0x10000077, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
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
    operator_delete_callee["operator_delete"]
    _CTaskComplexProstituteSolicit -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x72fb7c` | No | Yes | FindPlayerPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72fb94` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x72fbb4` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x72fbc4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882688` | — | — | INDIRECTION | No | Yes |
| `0x8f9740` | — | — | DATA | No | Yes |
| `0x938d78` | — | — | DATA | No | Yes |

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
