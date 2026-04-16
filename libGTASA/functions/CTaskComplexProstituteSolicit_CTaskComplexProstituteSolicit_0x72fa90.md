# Function: `CTaskComplexProstituteSolicit`

> **Qualified Name:** `CTaskComplexProstituteSolicit::CTaskComplexProstituteSolicit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fa90` |
| **Signature** | `void CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this, CPed * pPunterPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x72fa90` .. `0x72faef` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4661
DWARF DIE: f9f61c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this, CPed * pPunterPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72fa90
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: void CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this, CPed * pPunterPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4661
   DWARF DIE: f9f61c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit *
   this, CPed * pPunterPed) */

void __thiscall
CTaskComplexProstituteSolicit::CTaskComplexProstituteSolicit
          (CTaskComplexProstituteSolicit *this,CPed *pPunterPed)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexProstituteSolicit_00938d70;
  this->m_pPunterPed = pPunterPed;
  this->m_iSecondsCounter = 0;
  this->m_iShaggingFreq = 0x352;
  this->m_iShagTimeLeft = 0;
  this->m_iLastTimeCarMoving = 0;
  this->m_iNextTimeToScanForPeds = 0;
  *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c & 0xe000 | 0x2c0;
  CEntity::RegisterReference((CEntity *)pPunterPed,(CEntity **)&this->m_pPunterPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72faa4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000082, 8)` | Direct function call |
| 1 | `0x72faa4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72fac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000008a, 8)` | Store value to memory address |
| 3 | `0x72fac0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938d70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72fac0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72fac0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72fac0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72fac0` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 8 | `0x72fac4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x72fac4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72fac8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 11 | `0x72fac8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72fac8` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 13 | `0x72facc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x72facc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72facc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72facc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72facc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x352, 2)` | Store value to memory address |
| 18 | `0x72facc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 2)` | Store value to memory address |
| 19 | `0x72fad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x72fad4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72fad4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72fad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x72fad8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xe000, 2)` | Bitwise AND |
| 24 | `0x72fadc` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24300, 2), (const, 0x2c0, 2)` | Bitwise OR |
| 25 | `0x72fae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 26 | `0x72fae0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72fae0` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 28 | `0x72faec` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000a2, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 29 | `0x72faec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x72faec` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x72faec` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 121 | 137 | 16 |
| pPunterPed | (register, 0x4008, 8) | ? | — | 40 | 141 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexProstituteSolicit * | 1 |
| pPunterPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72fa90 | — |
| stmt_0 | StmtNode | call | 0x72faa4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000082, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72faa4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x72fac0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72fac0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938d70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72fac0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72fac0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72fac0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72fac0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_16 | StmtNode | store | 0x72fac4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72fac4 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x72fac8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72fac8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72fac8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | store | 0x72facc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x72facc | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72facc | 15 |
| expr_31 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72facc | 16 |
| expr_33 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_34 | StmtNode | store | 0x72facc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x352, 2) | — | — |
| stmt_36 | StmtNode | store | 0x72facc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | store | 0x72fad4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x72fad4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72fad4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | store | 0x72fad4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x72fad8 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xe000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x72fadc | 24 |
| expr_49 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24300, 2), (const, 0x2c0, 2) | — | — |
| stmt_50 | StmtNode | store | 0x72fae0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x5a100, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x72fae0 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72fae0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | call | 0x72faec | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000a2, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_58 | StmtNode | return | 0x72faec | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72faec | 30 |
| expr_61 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72faec | 31 |
| expr_63 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72faa4 | (ram, 0x329ba0, 8)((unique, 0x10000082, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000082, 8) | inferred |
| 1 | 0x72faa4 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72fac0 | *((unique, 0x10000052, 8)) = (unique, 0x1000008a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x1000008a, 8) | exact |
| 3 | 0x72fac0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938d70, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938d70, 8) | inferred |
| 4 | 0x72fac0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72fac0 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72fac0 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72fac0 | (unique, 0x1000008a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000012, 8) | inferred |
| 8 | 0x72fac4 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x72fac4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x72fac8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 11 | 0x72fac8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 12 | 0x72fac8 | (unique, 0x10000092, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000092, 8) | (unique, 0xbe00, 8) | inferred |
| 13 | 0x72facc | *((unique, 0x1000005a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | exact |
| 14 | 0x72facc | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 15 | 0x72facc | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x72facc | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 17 | 0x72facc | *((unique, 0x10000062, 8)) = (const, 0x352, 2) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x352, 2) | exact |
| 18 | 0x72facc | *((unique, 0x1000006a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 2) | exact |
| 19 | 0x72fad4 | *((unique, 0x10000072, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | exact |
| 20 | 0x72fad4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x72fad4 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x72fad4 | *((unique, 0x1000007a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4) | exact |
| 23 | 0x72fad8 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xe000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xe000, 2) | inferred |
| 24 | 0x72fadc | (unique, 0x5a100, 2) = int_or((unique, 0x24300, 2), (const, 0x2c0, 2)) | (unique, 0x5a100, 2) | (unique, 0x24300, 2), (const, 0x2c0, 2) | inferred |
| 25 | 0x72fae0 | *((unique, 0x1000009a, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x5a100, 2) | exact |
| 26 | 0x72fae0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 27 | 0x72fae0 | (unique, 0x1000009a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000009a, 8) | (unique, 0xbe00, 8) | inferred |
| 28 | 0x72faec | (ram, 0x325aa0, 8)((unique, 0x100000a2, 8), (unique, 0x100000aa, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000a2, 8), (unique, 0x100000aa, 8) | inferred |
| 29 | 0x72faec | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x72faec | (unique, 0x100000a2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x72faec | (unique, 0x100000aa, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72fa90\n0x72faec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fa90 | 0x72faec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72fa90\n0x72faef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72fa90 | 0x72faef | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexProstituteSolicit * |
| parameter | pPunterPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexProstituteSolicit["CTaskComplexProstituteSolicit"]
    CTaskComplexProstituteSolicit_caller["CTaskComplexProstituteSolicit"]
    CTaskComplexProstituteSolicit_caller --> CTaskComplexProstituteSolicit
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexProstituteSolicit -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexProstituteSolicit -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x325a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72faa4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72faec` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943de8` | — | — | DATA | No | Yes |
| `0x325a7c` | CTaskComplexProstituteSolicit::CTaskComplexProstituteSolicit | CTaskComplexProstituteSolicit | COMPUTED_CALL | Yes | Yes |
| `0x882678` | — | — | INDIRECTION | No | Yes |
| `0x8f9700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexProstituteSolicit::CTaskComplexProstituteSolicit | CTaskComplexProstituteSolicit | WRITE | Yes | Yes |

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
