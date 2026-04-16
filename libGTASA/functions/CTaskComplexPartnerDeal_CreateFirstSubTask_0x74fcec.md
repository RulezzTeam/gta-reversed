# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexPartnerDeal::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fcec` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexPartnerDeal * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerDeal` |
| **Class** | `CTaskComplexPartnerDeal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x74fcec` .. `0x74fd87` |

## Function Metadata

**Comment:**

TaskPartner.cpp:698
DWARF DIE: 1019220
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPartnerDeal * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74fcec
 * Qualified namespace: CTaskComplexPartnerDeal
 * Class / struct (namespace): CTaskComplexPartnerDeal
 * Signature: CTask * CreateFirstSubTask(CTaskComplexPartnerDeal * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestPedConversation @ 0x31c320 | CAEPedSpeechAudioEntity
 * CALLEE: StopPlayingHandSignal @ 0x3276a0 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexPartnerDeal * | CTaskComplexPartnerDeal
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:698
   DWARF DIE: 1019220
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPartnerDeal * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexPartnerDeal::CreateFirstSubTask(CTaskComplexPartnerDeal *this,CPed *pPed)

{
  Bool8 BVar1;
  CTaskSimpleStandStill *this_00;
  
                    /* Begin: inline CTask * CreateFirstSubTask(CTaskComplexPartner * this, CPed *
                       pPed) */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CTaskComplexPartnerChat * pChatTask@[???] */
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
      *(undefined1 *)&this[1].super_CTaskComplexPartner.super_CTaskComplex.super_CTask._vptr_CTask =
           1;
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
| 0 | `0x74fcfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x74fcfc` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74fcfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002b, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74fd04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x74fd04` | **CBRANCH** | `` | `(ram, 0x74fd48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x74fd08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x74fd08` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74fd08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74fd0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4b4, 4)` | Integer equality comparison (==) |
| 9 | `0x74fd10` | **CBRANCH** | `` | `(ram, 0x74fd48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74fd14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x74fd14` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74fd14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004b, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74fd18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x74fd18` | **CBRANCH** | `` | `(ram, 0x74fd48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x74fd1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x74fd1c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74fd1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74fd24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c320, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x74fd2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x74fd2c` | **CBRANCH** | `` | `(ram, 0x74fd3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x74fd34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x74fd34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x74fd34` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74fd34` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74fd34` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74fd34` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74fd34` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 28 | `0x74fd38` | **BRANCH** | `` | `(ram, 0x74fd48, 1)` | Unconditional jump to target address |
| 29 | `0x74fd3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x74fd3c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74fd3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74fd40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x74fd40` | **CBRANCH** | `` | `(ram, 0x74fd80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x74fd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x74fd44` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74fd44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008b, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74fd4c` | **CALL** | `` | `(ram, 0x3276a0, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x74fd54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 39 | `0x74fd6c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const, ...` | Direct function call |
| 40 | `0x74fd74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x74fd74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x74fd7c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000eb, 8)` | Return from current function |
| 43 | `0x74fd7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x74fd7c` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 50 | 62 | 12 |
| BVar1 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 85 | 20 |
| this | (register, 0x4000, 8) | ? | — | 310 | 322 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPartnerDeal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this | CTaskComplexPartnerDeal * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74fcec | — |
| block_1 | BlockNode | B1 | 0x74fd08 | — |
| block_2 | BlockNode | B2 | 0x74fd14 | — |
| block_3 | BlockNode | B3 | 0x74fd1c | — |
| block_4 | BlockNode | B4 | 0x74fd3c | — |
| block_5 | BlockNode | B5 | 0x74fd70 | — |
| block_6 | BlockNode | B6 | 0x74fd44 | — |
| block_7 | BlockNode | B7 | 0x74fd30 | — |
| block_8 | BlockNode | B8 | 0x74fd48 | — |
| stmt_0 | StmtNode | load | 0x74fcfc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74fcfc | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74fcfc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002b, 8), (const, 0x6c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74fd04 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x74fd04 | 4 |
| expr_9 | ExprNode | None (ram, 0x74fd48, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x74fd08 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74fd08 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74fd08 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74fd0c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4b4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x74fd10 | 9 |
| expr_19 | ExprNode | None (ram, 0x74fd48, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x74fd14 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74fd14 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74fd14 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004b, 8), (const, 0x86, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74fd18 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x74fd18 | 14 |
| expr_29 | ExprNode | None (ram, 0x74fd48, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x74fd1c | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74fd1c | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74fd1c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | call | 0x74fd24 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31c320, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x74fd2c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x74fd2c | 20 |
| expr_41 | ExprNode | None (ram, 0x74fd3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | store | 0x74fd34 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x74fd34 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x88, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74fd34 | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74fd34 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74fd34 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74fd34 | 26 |
| expr_53 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74fd34 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x74fd38 | 28 |
| expr_57 | ExprNode | None (ram, 0x74fd48, 1) | — | — |
| stmt_58 | StmtNode | load | 0x74fd3c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74fd3c | 30 |
| expr_61 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74fd3c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x87, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74fd40 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x74fd40 | 33 |
| expr_67 | ExprNode | None (ram, 0x74fd80, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | store | 0x74fd44 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x74fd44 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74fd44 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008b, 8), (const, 0x86, 8) | — | — |
| stmt_74 | StmtNode | call | 0x74fd4c | 37 |
| expr_75 | ExprNode | None (ram, 0x3276a0, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | call | 0x74fd54 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | call | 0x74fd6c | 39 |
| expr_79 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const, 0x0... | — | — |
| stmt_80 | StmtNode | assignment | 0x74fd74 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74fd74 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | return | 0x74fd7c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_86 | StmtNode | return | 0x74fd7c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74fd7c | 44 |
| expr_89 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74fcfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x74fcfc | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74fcfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002b, 8), (const, 0x6c, 8) | inferred |
| 3 | 0x74fd04 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x74fd04 | if ((unique, 0x31500, 1)) goto (ram, 0x74fd48, 1) |  | (ram, 0x74fd48, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x74fd08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x74fd08 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74fd08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x40, 8) | inferred |
| 8 | 0x74fd0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4b4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4b4, 4) | inferred |
| 9 | 0x74fd10 | if ((register, 0x108, 1)) goto (ram, 0x74fd48, 1) |  | (ram, 0x74fd48, 1), (register, 0x108, 1) | inferred |
| 10 | 0x74fd14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x74fd14 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74fd14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004b, 8), (const, 0x86, 8) | inferred |
| 13 | 0x74fd18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x74fd18 | if ((unique, 0x31500, 1)) goto (ram, 0x74fd48, 1) |  | (ram, 0x74fd48, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x74fd1c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x74fd1c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74fd1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x48, 8) | inferred |
| 18 | 0x74fd24 | (register, 0x4000, 1) = (ram, 0x31c320, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31c320, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x74fd2c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 20 | 0x74fd2c | if ((unique, 0x31500, 1)) goto (ram, 0x74fd3c, 1) |  | (ram, 0x74fd3c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x74fd34 | *((unique, 0x100000e3, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x1, 1) | exact |
| 22 | 0x74fd34 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x88, 8) | inferred |
| 23 | 0x74fd34 | (unique, 0x10000073, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74fd34 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74fd34 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74fd34 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74fd34 | (unique, 0x100000e3, 8) = cast((unique, 0x100000db, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8) | inferred |
| 28 | 0x74fd38 | branch((ram, 0x74fd48, 1)) |  | (ram, 0x74fd48, 1) | inferred |
| 29 | 0x74fd3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x74fd3c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74fd3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x87, 8) | inferred |
| 32 | 0x74fd40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x74fd40 | if ((unique, 0x31500, 1)) goto (ram, 0x74fd80, 1) |  | (ram, 0x74fd80, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x74fd44 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x74fd44 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74fd44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008b, 8), (const, 0x86, 8) | inferred |
| 37 | 0x74fd4c | (ram, 0x3276a0, 8)((register, 0x4008, 8)) |  | (ram, 0x3276a0, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x74fd54 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 39 | 0x74fd6c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x32, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const... | inferred |
| 40 | 0x74fd74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x74fd74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x74fd7c | return (unique, 0x100000eb, 8) |  | (const, 0x0, 8), (unique, 0x100000eb, 8) | inferred |
| 43 | 0x74fd7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x74fd7c | (unique, 0x100000eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x74fcec\n0x74fd04"]
    BB1["Block 1\n0x74fd08\n0x74fd10"]
    BB2["Block 2\n0x74fd14\n0x74fd18"]
    BB3["Block 3\n0x74fd1c\n0x74fd2c"]
    BB4["Block 4\n0x74fd3c\n0x74fd40"]
    BB5["Block 5\n0x74fd70\n0x74fd84"]
    BB6["Block 6\n0x74fd44\n0x74fd44"]
    BB7["Block 7\n0x74fd30\n0x74fd38"]
    BB8["Block 8\n0x74fd48\n0x74fd7c"]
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
| 0 | 0x74fcec | 0x74fd04 | 0 | 2 |
| 1 | 0x74fd08 | 0x74fd10 | 1 | 2 |
| 2 | 0x74fd14 | 0x74fd18 | 1 | 2 |
| 3 | 0x74fd1c | 0x74fd2c | 1 | 2 |
| 4 | 0x74fd3c | 0x74fd40 | 1 | 2 |
| 5 | 0x74fd70 | 0x74fd84 | 1 | 0 |
| 6 | 0x74fd44 | 0x74fd44 | 1 | 1 |
| 7 | 0x74fd30 | 0x74fd38 | 1 | 1 |
| 8 | 0x74fd48 | 0x74fd7c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x74fcec\n0x74fd07"]
    BB1["Block 1\n0x74fd08\n0x74fd13"]
    BB2["Block 2\n0x74fd14\n0x74fd1b"]
    BB3["Block 3\n0x74fd1c\n0x74fd2f"]
    BB4["Block 4\n0x74fd30\n0x74fd3b"]
    BB5["Block 5\n0x74fd3c\n0x74fd43"]
    BB6["Block 6\n0x74fd44\n0x74fd47"]
    BB7["Block 7\n0x74fd48\n0x74fd6f"]
    BB8["Block 8\n0x74fd70\n0x74fd7f"]
    BB9["Block 9\n0x74fd80\n0x74fd87"]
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
| 0 | 0x74fcec | 0x74fd07 | 7 |
| 1 | 0x74fd08 | 0x74fd13 | 3 |
| 2 | 0x74fd14 | 0x74fd1b | 2 |
| 3 | 0x74fd1c | 0x74fd2f | 5 |
| 4 | 0x74fd30 | 0x74fd3b | 3 |
| 5 | 0x74fd3c | 0x74fd43 | 2 |
| 6 | 0x74fd44 | 0x74fd47 | 1 |
| 7 | 0x74fd48 | 0x74fd6f | 10 |
| 8 | 0x74fd70 | 0x74fd7f | 4 |
| 9 | 0x74fd80 | 0x74fd87 | 2 |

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
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPartnerDeal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c320, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3276a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000eb |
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
| `RequestPedConversation` | `CAEPedSpeechAudioEntity` | `0x31c320` | `0x74fd24` | No | Yes | RequestPedConversation |
| `StopPlayingHandSignal` | `CPed` | `0x3276a0` | `0x74fd4c` | No | Yes | StopPlayingHandSignal |
| `operator_new` | `CTask` | `0x32c460` | `0x74fd54` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x74fd6c` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8839c8` | — | — | INDIRECTION | No | Yes |
| `0x8fe778` | — | — | DATA | No | Yes |
| `0x93a8e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartnerDeal::CreateFirstSubTask | CTaskComplexPartnerDeal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerDeal`

```mermaid
classDiagram
    class CTaskComplexPartnerDeal {
        CTaskComplexPartner super_CTaskComplexPartner
        CTaskComplexPartnerDeal()
        CTaskComplexPartnerDeal()
        virtual ~CTaskComplexPartnerDeal()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a880`
