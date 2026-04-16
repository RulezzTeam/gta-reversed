# Function: `SetAsAttractorScriptTask`

> **Qualified Name:** `CPedScriptedTaskRecordData::SetAsAttractorScriptTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bfeb4` |
| **Signature** | `void SetAsAttractorScriptTask(CPedScriptedTaskRecordData * this, CPed * pPed, int iCommandType, CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecordData` |
| **Class** | `CPedScriptedTaskRecordData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6bfeb4` .. `0x6bff33` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:61
DWARF DIE: df59c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetAsAttractorScriptTask(CPedScriptedTaskRecordData * this, CPed * pPed, int iCommandType, CTask * pTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bfeb4
 * Qualified namespace: CPedScriptedTaskRecordData
 * Class / struct (namespace): CPedScriptedTaskRecordData
 * Signature: void SetAsAttractorScriptTask(CPedScriptedTaskRecordData * this, CPed * pPed, int iCommandType, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedTaskRecord.cpp:61
   DWARF DIE: df59c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetAsAttractorScriptTask(CPedScriptedTaskRecordData * this, CPed *
   pPed, int iCommandType, CTask * pTask) */

void __thiscall
CPedScriptedTaskRecordData::SetAsAttractorScriptTask
          (CPedScriptedTaskRecordData *this,CPed *pPed,int iCommandType,CTask *pTask)

{
  CPed **ppAddress;
  
  ppAddress = &this->m_pPed;
                    /* Begin: inline void Flush(CPedScriptedTaskRecordData * this) */
  if (*ppAddress != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  this->m_pEvent = (CEventScriptCommand *)0x0;
  this->m_pTask = (CTask *)0x0;
  this->m_iStage = 3;
  this->m_iCommandType = -1;
  this->m_pPed = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
  this->m_iCommandType = iCommandType;
  this->m_pEvent = (CEventScriptCommand *)0x0;
  this->m_pTask = pTask;
  this->m_iStage = 5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bfed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1 | `0x6bfed0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bfee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6bfee0` | **CBRANCH** | `` | `(ram, 0x6bfeec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bfee8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 5 | `0x6bfee8` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6bfee8` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 7 | `0x6bfefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6bfefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6bfefc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bfefc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bff00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 12 | `0x6bff00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bff04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x6bff04` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bff08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x6bff08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bff0c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 18 | `0x6bff0c` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x6bff0c` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 20 | `0x6bff14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4010, 4)` | Store value to memory address |
| 21 | `0x6bff14` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6bff18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x6bff18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8)` | Store value to memory address |
| 24 | `0x6bff18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6bff18` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bff1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 27 | `0x6bff1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bff30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 59 | 178 | 119 |
| pTask | (register, 0x4018, 8) | ? | — | 71 | 71 | 0 |
| iCommandType | (register, 0x4010, 4) | ? | — | 64 | 64 | 0 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 31 | 179 | 148 |
| this | (register, 0x4000, 8) | ? | — | 166 | 175 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pTask | CTask * | 1 |
| iCommandType | int | 1 |
| this | CPedScriptedTaskRecordData * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bfeb4 | — |
| block_1 | BlockNode | B1 | 0x6bfee4 | — |
| block_2 | BlockNode | B2 | 0x6bfeec | — |
| stmt_0 | StmtNode | load | 0x6bfed0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bfed0 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bfee0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6bfee0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6bfeec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6bfee8 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bfee8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bfee8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006b, 8) (register, 0x40b0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6bfefc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6bfefc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bfefc | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bfefc | 10 |
| expr_21 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6bff00 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bff00 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6bff04 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bff04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6bff08 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bff08 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6bff0c | 17 |
| expr_35 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bff0c | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bff0c | 19 |
| expr_39 | ExprNode | (unique, 0x1000007b, 8) (register, 0x40b0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6bff14 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bff14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6bff18 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6bff18 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bff18 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bff18 | 25 |
| expr_51 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6bff1c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bff1c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6bff30 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bfed0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 1 | 0x6bfed0 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6bfee0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bfee0 | if ((unique, 0x31600, 1)) goto (ram, 0x6bfeec, 1) |  | (ram, 0x6bfeec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6bfee8 | (ram, 0x32e120, 8)((unique, 0x10000063, 8), (unique, 0x1000006b, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | inferred |
| 5 | 0x6bfee8 | (unique, 0x10000063, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6bfee8 | (unique, 0x1000006b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000006b, 8) | (register, 0x40b0, 8) | inferred |
| 7 | 0x6bfefc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 8 | 0x6bfefc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 9 | 0x6bfefc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6bfefc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6bff00 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 12 | 0x6bff00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6bff04 | *((unique, 0x10000033, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0xffffffff, 4) | exact |
| 14 | 0x6bff04 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6bff08 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 16 | 0x6bff08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6bff0c | (ram, 0x325aa0, 8)((unique, 0x10000073, 8), (unique, 0x1000007b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8) | inferred |
| 18 | 0x6bff0c | (unique, 0x10000073, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x6bff0c | (unique, 0x1000007b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000007b, 8) | (register, 0x40b0, 8) | inferred |
| 20 | 0x6bff14 | *((unique, 0x10000043, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4010, 4) | exact |
| 21 | 0x6bff14 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6bff18 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 23 | 0x6bff18 | *((unique, 0x74100, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | exact |
| 24 | 0x6bff18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6bff18 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6bff1c | *((unique, 0xc000, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | exact |
| 27 | 0x6bff1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6bff30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfeb4\n0x6bfee0"]
    BB1["Block 1\n0x6bfee4\n0x6bfee8"]
    BB2["Block 2\n0x6bfeec\n0x6bff30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bfeb4 | 0x6bfee0 | 0 | 2 |
| 1 | 0x6bfee4 | 0x6bfee8 | 1 | 1 |
| 2 | 0x6bfeec | 0x6bff30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfeb4\n0x6bfee3"]
    BB1["Block 1\n0x6bfee4\n0x6bfeeb"]
    BB2["Block 2\n0x6bfeec\n0x6bff33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bfeb4 | 0x6bfee3 | 12 |
| 1 | 0x6bfee4 | 0x6bfeeb | 2 |
| 2 | 0x6bfeec | 0x6bff33 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pTask | CTask * |
| parameter | iCommandType | int |
| parameter | this | CPedScriptedTaskRecordData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAsAttractorScriptTask["SetAsAttractorScriptTask"]
    SetAsAttractorScriptTask_caller["SetAsAttractorScriptTask"]
    SetAsAttractorScriptTask_caller --> SetAsAttractorScriptTask
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetAsAttractorScriptTask -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetAsAttractorScriptTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAsAttractorScriptTask` | `CPedScriptedTaskRecordData` | `0x322f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bfee8` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6bff0c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942858` | — | — | DATA | No | Yes |
| `0x322f5c` | CPedScriptedTaskRecordData::SetAsAttractorScriptTask | CPedScriptedTaskRecordData | COMPUTED_CALL | Yes | Yes |
| `0x87dee0` | — | — | INDIRECTION | No | Yes |
| `0x8e7238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedScriptedTaskRecordData::SetAsAttractorScriptTask | CPedScriptedTaskRecordData | WRITE | Yes | Yes |

## Class Context: `CPedScriptedTaskRecordData`

```mermaid
classDiagram
    class CPedScriptedTaskRecordData {
        int m_iCommandType
        CEventScriptCommand * m_pEvent
        CTask * m_pTask
        CPed * m_pPed
        int m_iStage
        AssociateWithEvent()
        Set()
        AssociateWithTask()
        SetAsGroupTask()
        SetAsAttractorScriptTask()
    }
    note "No inheritance relations found"
```

