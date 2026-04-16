# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexPartnerGreet::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fff4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexPartnerGreet * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerGreet` |
| **Class** | `CTaskComplexPartnerGreet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x74fff4` .. `0x75008f` |

## Function Metadata

**Comment:**

TaskPartner.cpp:799
DWARF DIE: 1019557
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPartnerGreet * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74fff4
 * Qualified namespace: CTaskComplexPartnerGreet
 * Class / struct (namespace): CTaskComplexPartnerGreet
 * Signature: CTask * CreateFirstSubTask(CTaskComplexPartnerGreet * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestPedConversation @ 0x31c320 | CAEPedSpeechAudioEntity
 * CALLEE: StopPlayingHandSignal @ 0x3276a0 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskComplexPartnerGreet * | CTaskComplexPartnerGreet
 * TYPE: CPed * | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:799
   DWARF DIE: 1019557
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPartnerGreet * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexPartnerGreet::CreateFirstSubTask(CTaskComplexPartnerGreet *this,CPed *pPed)

{
  Bool8 BVar1;
  CTaskSimpleStandStill *this_00;
  
                    /* Begin: inline CTask * CreateFirstSubTask(CTaskComplexPartner * this, CPed *
                       pPed) */
  if ((((this->super_CTaskComplexPartner).m_isLeader != '\0') &&
      ((this->super_CTaskComplexPartner).m_taskType == 0x4b4)) &&
     ((this->super_CTaskComplexPartner).field_0x86 != '\0')) {
    BVar1 = CAEPedSpeechAudioEntity::RequestPedConversation
                      (pPed,(this->super_CTaskComplexPartner).m_pPartner);
    if (BVar1 == '\0') {
      if ((this->super_CTaskComplexPartner).field_0x87 == '\0') {
        return (CTask *)0x0;
      }
      (this->super_CTaskComplexPartner).field_0x86 = 0;
    }
    else {
      *(undefined1 *)&this->m_subType = 1;
    }
  }
  CPed::StopPlayingHandSignal(pPed);
  this_00 = CTask::operator_new(0x28);
  CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0x32,false,false,8.0);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x750004` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x750004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002b, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75000c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x75000c` | **CBRANCH** | `` | `(ram, 0x750050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x750010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x750010` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x750010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x750014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4b4, 4)` | Integer equality comparison (==) |
| 9 | `0x750018` | **CBRANCH** | `` | `(ram, 0x750050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x75001c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x75001c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75001c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004b, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x750020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x750020` | **CBRANCH** | `` | `(ram, 0x750050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x750024` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x750024` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x750024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75002c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c320, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x750034` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x750034` | **CBRANCH** | `` | `(ram, 0x750044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x75003c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x75003c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75003c` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 24 | `0x750040` | **BRANCH** | `` | `(ram, 0x750050, 1)` | Unconditional jump to target address |
| 25 | `0x750044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x750044` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x750044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000073, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x750048` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x750048` | **CBRANCH** | `` | `(ram, 0x750088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x75004c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x75004c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75004c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x750054` | **CALL** | `` | `(ram, 0x3276a0, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x75005c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 35 | `0x750074` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const, ...` | Direct function call |
| 36 | `0x75007c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x75007c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x750084` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000cb, 8)` | Return from current function |
| 39 | `0x750084` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x750084` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 310 | 321 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 50 | 62 | 12 |
| BVar1 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 85 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerGreet * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPartnerGreet * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74fff4 | — |
| block_1 | BlockNode | B1 | 0x750010 | — |
| block_2 | BlockNode | B2 | 0x75001c | — |
| block_3 | BlockNode | B3 | 0x750024 | — |
| block_4 | BlockNode | B4 | 0x750044 | — |
| block_5 | BlockNode | B5 | 0x750078 | — |
| block_6 | BlockNode | B6 | 0x75004c | — |
| block_7 | BlockNode | B7 | 0x750038 | — |
| block_8 | BlockNode | B8 | 0x750050 | — |
| stmt_0 | StmtNode | load | 0x750004 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x750004 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x750004 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002b, 8), (const, 0x6c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75000c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x75000c | 4 |
| expr_9 | ExprNode | None (ram, 0x750050, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x750010 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x750010 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x750010 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x750014 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4b4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x750018 | 9 |
| expr_19 | ExprNode | None (ram, 0x750050, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x75001c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75001c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75001c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004b, 8), (const, 0x86, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x750020 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x750020 | 14 |
| expr_29 | ExprNode | None (ram, 0x750050, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x750024 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x750024 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x750024 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | call | 0x75002c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31c320, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x750034 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x750034 | 20 |
| expr_41 | ExprNode | None (ram, 0x750044, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | store | 0x75003c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x75003c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75003c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x750040 | 24 |
| expr_49 | ExprNode | None (ram, 0x750050, 1) | — | — |
| stmt_50 | StmtNode | load | 0x750044 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x750044 | 26 |
| expr_53 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x750044 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000073, 8), (const, 0x87, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x750048 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x750048 | 29 |
| expr_59 | ExprNode | None (ram, 0x750088, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | store | 0x75004c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x75004c | 31 |
| expr_63 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75004c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8), (const, 0x86, 8) | — | — |
| stmt_66 | StmtNode | call | 0x750054 | 33 |
| expr_67 | ExprNode | None (ram, 0x3276a0, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | call | 0x75005c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | call | 0x750074 | 35 |
| expr_71 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const, 0x0... | — | — |
| stmt_72 | StmtNode | assignment | 0x75007c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75007c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | return | 0x750084 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_78 | StmtNode | return | 0x750084 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x750084 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x750004 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x750004 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002b, 8), (const, 0x6c, 8) | inferred |
| 3 | 0x75000c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x75000c | if ((unique, 0x31500, 1)) goto (ram, 0x750050, 1) |  | (ram, 0x750050, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x750010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x750010 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x750010 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x40, 8) | inferred |
| 8 | 0x750014 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4b4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4b4, 4) | inferred |
| 9 | 0x750018 | if ((register, 0x108, 1)) goto (ram, 0x750050, 1) |  | (ram, 0x750050, 1), (register, 0x108, 1) | inferred |
| 10 | 0x75001c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x75001c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75001c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004b, 8), (const, 0x86, 8) | inferred |
| 13 | 0x750020 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x750020 | if ((unique, 0x31500, 1)) goto (ram, 0x750050, 1) |  | (ram, 0x750050, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x750024 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x750024 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x750024 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x48, 8) | inferred |
| 18 | 0x75002c | (register, 0x4000, 1) = (ram, 0x31c320, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31c320, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x750034 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 20 | 0x750034 | if ((unique, 0x31500, 1)) goto (ram, 0x750044, 1) |  | (ram, 0x750044, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x75003c | *((unique, 0x100000c3, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x1, 1) | exact |
| 22 | 0x75003c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 23 | 0x75003c | (unique, 0x100000c3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000c3, 8) | (unique, 0xbc00, 8) | inferred |
| 24 | 0x750040 | branch((ram, 0x750050, 1)) |  | (ram, 0x750050, 1) | inferred |
| 25 | 0x750044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x750044 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x750044 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000073, 8), (const, 0x87, 8) | inferred |
| 28 | 0x750048 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x750048 | if ((unique, 0x31500, 1)) goto (ram, 0x750088, 1) |  | (ram, 0x750088, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x75004c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x75004c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x75004c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8), (const, 0x86, 8) | inferred |
| 33 | 0x750054 | (ram, 0x3276a0, 8)((register, 0x4008, 8)) |  | (ram, 0x3276a0, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x75005c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 35 | 0x750074 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x32, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const... | inferred |
| 36 | 0x75007c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x75007c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x750084 | return (unique, 0x100000cb, 8) |  | (const, 0x0, 8), (unique, 0x100000cb, 8) | inferred |
| 39 | 0x750084 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x750084 | (unique, 0x100000cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x74fff4\n0x75000c"]
    BB1["Block 1\n0x750010\n0x750018"]
    BB2["Block 2\n0x75001c\n0x750020"]
    BB3["Block 3\n0x750024\n0x750034"]
    BB4["Block 4\n0x750044\n0x750048"]
    BB5["Block 5\n0x750078\n0x75008c"]
    BB6["Block 6\n0x75004c\n0x75004c"]
    BB7["Block 7\n0x750038\n0x750040"]
    BB8["Block 8\n0x750050\n0x750084"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fff4 | 0x75000c | 0 | 2 |
| 1 | 0x750010 | 0x750018 | 1 | 2 |
| 2 | 0x75001c | 0x750020 | 1 | 2 |
| 3 | 0x750024 | 0x750034 | 1 | 2 |
| 4 | 0x750044 | 0x750048 | 1 | 2 |
| 5 | 0x750078 | 0x75008c | 1 | 0 |
| 6 | 0x75004c | 0x75004c | 1 | 1 |
| 7 | 0x750038 | 0x750040 | 1 | 1 |
| 8 | 0x750050 | 0x750084 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x74fff4\n0x75000f"]
    BB1["Block 1\n0x750010\n0x75001b"]
    BB2["Block 2\n0x75001c\n0x750023"]
    BB3["Block 3\n0x750024\n0x750037"]
    BB4["Block 4\n0x750038\n0x750043"]
    BB5["Block 5\n0x750044\n0x75004b"]
    BB6["Block 6\n0x75004c\n0x75004f"]
    BB7["Block 7\n0x750050\n0x750077"]
    BB8["Block 8\n0x750078\n0x750087"]
    BB9["Block 9\n0x750088\n0x75008f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74fff4 | 0x75000f | 7 |
| 1 | 0x750010 | 0x75001b | 3 |
| 2 | 0x75001c | 0x750023 | 2 |
| 3 | 0x750024 | 0x750037 | 5 |
| 4 | 0x750038 | 0x750043 | 3 |
| 5 | 0x750044 | 0x75004b | 2 |
| 6 | 0x75004c | 0x75004f | 1 |
| 7 | 0x750050 | 0x750077 | 10 |
| 8 | 0x750078 | 0x750087 | 4 |
| 9 | 0x750088 | 0x75008f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerGreet * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c320, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3276a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000cb |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    RequestPedConversation_callee["RequestPedConversation"]
    CreateFirstSubTask -->|"call"| RequestPedConversation_callee
    StopPlayingHandSignal_callee["StopPlayingHandSignal"]
    CreateFirstSubTask -->|"call"| StopPlayingHandSignal_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestPedConversation` | `CAEPedSpeechAudioEntity` | `0x31c320` | `0x75002c` | No | Yes | RequestPedConversation |
| `StopPlayingHandSignal` | `CPed` | `0x3276a0` | `0x750054` | No | Yes | StopPlayingHandSignal |
| `operator_new` | `CTask` | `0x32c460` | `0x75005c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x750074` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8839f0` | — | — | INDIRECTION | No | Yes |
| `0x8fe828` | — | — | DATA | No | Yes |
| `0x93a978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartnerGreet::CreateFirstSubTask | CTaskComplexPartnerGreet | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerGreet`

```mermaid
classDiagram
    class CTaskComplexPartnerGreet {
        CTaskComplexPartner super_CTaskComplexPartner
        int32 m_subType
        CTaskComplexPartnerGreet()
        CTaskComplexPartnerGreet()
        virtual ~CTaskComplexPartnerGreet()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a910`
