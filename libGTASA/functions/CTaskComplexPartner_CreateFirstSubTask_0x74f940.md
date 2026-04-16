# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexPartner::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f940` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexPartner * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x74f940` .. `0x74f9db` |

## Function Metadata

**Comment:**

TaskPartner.cpp:339
DWARF DIE: 1016ec7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPartner * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f940
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: CTask * CreateFirstSubTask(CTaskComplexPartner * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestPedConversation @ 0x31c320 | CAEPedSpeechAudioEntity
 * CALLEE: StopPlayingHandSignal @ 0x3276a0 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 * TYPE: CPed * | CPed
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:339
   DWARF DIE: 1016ec7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPartner * this, CPed * pPed) */

CTask * __thiscall CTaskComplexPartner::CreateFirstSubTask(CTaskComplexPartner *this,CPed *pPed)

{
  Bool8 BVar1;
  CTaskSimpleStandStill *this_00;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexPartnerChat * pChatTask@[???] */
  if (((this->m_isLeader != '\0') && (this->m_taskType == 0x4b4)) && (this->field_0x86 != '\0')) {
    BVar1 = CAEPedSpeechAudioEntity::RequestPedConversation(pPed,this->m_pPartner);
    if (BVar1 == '\0') {
      if (this->field_0x87 == '\0') {
        return (CTask *)0x0;
      }
      this->field_0x86 = 0;
    }
    else {
      *(undefined1 *)&this[1].super_CTaskComplex.super_CTask._vptr_CTask = 1;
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
| 0 | `0x74f950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x74f950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74f958` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x74f958` | **CBRANCH** | `` | `(ram, 0x74f99c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74f95c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x74f95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74f960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4b4, 4)` | Integer equality comparison (==) |
| 7 | `0x74f964` | **CBRANCH** | `` | `(ram, 0x74f99c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74f968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x74f968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74f96c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x74f96c` | **CBRANCH** | `` | `(ram, 0x74f99c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x74f970` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x74f970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74f978` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c320, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x74f980` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x74f980` | **CBRANCH** | `` | `(ram, 0x74f990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x74f988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x74f988` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x74f988` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74f988` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74f988` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74f988` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 23 | `0x74f98c` | **BRANCH** | `` | `(ram, 0x74f99c, 1)` | Unconditional jump to target address |
| 24 | `0x74f990` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x74f990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74f994` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x74f994` | **CBRANCH** | `` | `(ram, 0x74f9d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x74f998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x74f998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74f9a0` | **CALL** | `` | `(ram, 0x3276a0, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x74f9a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 32 | `0x74f9c0` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const, ...` | Direct function call |
| 33 | `0x74f9c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x74f9c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x74f9d0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000083, 8)` | Return from current function |
| 36 | `0x74f9d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x74f9d0` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 85 | 20 |
| BVar1 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| this | (register, 0x4000, 8) | ? | — | 310 | 317 | 7 |
| pPed | (register, 0x4008, 8) | ? | — | 50 | 62 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartner * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this | CTaskComplexPartner * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f940 | — |
| block_1 | BlockNode | B1 | 0x74f95c | — |
| block_2 | BlockNode | B2 | 0x74f968 | — |
| block_3 | BlockNode | B3 | 0x74f970 | — |
| block_4 | BlockNode | B4 | 0x74f990 | — |
| block_5 | BlockNode | B5 | 0x74f9c4 | — |
| block_6 | BlockNode | B6 | 0x74f998 | — |
| block_7 | BlockNode | B7 | 0x74f984 | — |
| block_8 | BlockNode | B8 | 0x74f99c | — |
| stmt_0 | StmtNode | load | 0x74f950 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74f950 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74f958 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x74f958 | 3 |
| expr_7 | ExprNode | None (ram, 0x74f99c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74f95c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74f95c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74f960 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4b4, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x74f964 | 7 |
| expr_15 | ExprNode | None (ram, 0x74f99c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x74f968 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74f968 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x86, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74f96c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x74f96c | 11 |
| expr_23 | ExprNode | None (ram, 0x74f99c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x74f970 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74f970 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | call | 0x74f978 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x31c320, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x74f980 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x74f980 | 16 |
| expr_33 | ExprNode | None (ram, 0x74f990, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | store | 0x74f988 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74f988 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x88, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74f988 | 19 |
| expr_39 | ExprNode | (unique, 0x10000053, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74f988 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74f988 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74f988 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x74f98c | 23 |
| expr_47 | ExprNode | None (ram, 0x74f99c, 1) | — | — |
| stmt_48 | StmtNode | load | 0x74f990 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74f990 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x87, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74f994 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x74f994 | 27 |
| expr_55 | ExprNode | None (ram, 0x74f9d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | store | 0x74f998 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x74f998 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x86, 8) | — | — |
| stmt_60 | StmtNode | call | 0x74f9a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3276a0, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | call | 0x74f9a8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | call | 0x74f9c0 | 32 |
| expr_65 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const, 0x0... | — | — |
| stmt_66 | StmtNode | assignment | 0x74f9c8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74f9c8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x74f9d0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (unique, 0x10000083, 8) | — | — |
| stmt_72 | StmtNode | return | 0x74f9d0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74f9d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f950 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x74f950 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 2 | 0x74f958 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x74f958 | if ((unique, 0x31500, 1)) goto (ram, 0x74f99c, 1) |  | (ram, 0x74f99c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x74f95c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x74f95c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x74f960 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4b4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4b4, 4) | inferred |
| 7 | 0x74f964 | if ((register, 0x108, 1)) goto (ram, 0x74f99c, 1) |  | (ram, 0x74f99c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x74f968 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x74f968 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x86, 8) | inferred |
| 10 | 0x74f96c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x74f96c | if ((unique, 0x31500, 1)) goto (ram, 0x74f99c, 1) |  | (ram, 0x74f99c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x74f970 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x74f970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 14 | 0x74f978 | (register, 0x4000, 1) = (ram, 0x31c320, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31c320, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x74f980 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 16 | 0x74f980 | if ((unique, 0x31500, 1)) goto (ram, 0x74f990, 1) |  | (ram, 0x74f990, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x74f988 | *((unique, 0x1000007b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x1, 1) | exact |
| 18 | 0x74f988 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x88, 8) | inferred |
| 19 | 0x74f988 | (unique, 0x10000053, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74f988 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74f988 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x74f988 | (unique, 0x1000007b, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8) | inferred |
| 23 | 0x74f98c | branch((ram, 0x74f99c, 1)) |  | (ram, 0x74f99c, 1) | inferred |
| 24 | 0x74f990 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x74f990 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x87, 8) | inferred |
| 26 | 0x74f994 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x74f994 | if ((unique, 0x31500, 1)) goto (ram, 0x74f9d4, 1) |  | (ram, 0x74f9d4, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x74f998 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x74f998 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x86, 8) | inferred |
| 30 | 0x74f9a0 | (ram, 0x3276a0, 8)((register, 0x4008, 8)) |  | (ram, 0x3276a0, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x74f9a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 32 | 0x74f9c0 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x32, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x32, 4), (const... | inferred |
| 33 | 0x74f9c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x74f9c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x74f9d0 | return (unique, 0x10000083, 8) |  | (const, 0x0, 8), (unique, 0x10000083, 8) | inferred |
| 36 | 0x74f9d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x74f9d0 | (unique, 0x10000083, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x74f940\n0x74f958"]
    BB1["Block 1\n0x74f95c\n0x74f964"]
    BB2["Block 2\n0x74f968\n0x74f96c"]
    BB3["Block 3\n0x74f970\n0x74f980"]
    BB4["Block 4\n0x74f990\n0x74f994"]
    BB5["Block 5\n0x74f9c4\n0x74f9d8"]
    BB6["Block 6\n0x74f998\n0x74f998"]
    BB7["Block 7\n0x74f984\n0x74f98c"]
    BB8["Block 8\n0x74f99c\n0x74f9d0"]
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
| 0 | 0x74f940 | 0x74f958 | 0 | 2 |
| 1 | 0x74f95c | 0x74f964 | 1 | 2 |
| 2 | 0x74f968 | 0x74f96c | 1 | 2 |
| 3 | 0x74f970 | 0x74f980 | 1 | 2 |
| 4 | 0x74f990 | 0x74f994 | 1 | 2 |
| 5 | 0x74f9c4 | 0x74f9d8 | 1 | 0 |
| 6 | 0x74f998 | 0x74f998 | 1 | 1 |
| 7 | 0x74f984 | 0x74f98c | 1 | 1 |
| 8 | 0x74f99c | 0x74f9d0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x74f940\n0x74f95b"]
    BB1["Block 1\n0x74f95c\n0x74f967"]
    BB2["Block 2\n0x74f968\n0x74f96f"]
    BB3["Block 3\n0x74f970\n0x74f983"]
    BB4["Block 4\n0x74f984\n0x74f98f"]
    BB5["Block 5\n0x74f990\n0x74f997"]
    BB6["Block 6\n0x74f998\n0x74f99b"]
    BB7["Block 7\n0x74f99c\n0x74f9c3"]
    BB8["Block 8\n0x74f9c4\n0x74f9d3"]
    BB9["Block 9\n0x74f9d4\n0x74f9db"]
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
| 0 | 0x74f940 | 0x74f95b | 7 |
| 1 | 0x74f95c | 0x74f967 | 3 |
| 2 | 0x74f968 | 0x74f96f | 2 |
| 3 | 0x74f970 | 0x74f983 | 5 |
| 4 | 0x74f984 | 0x74f98f | 3 |
| 5 | 0x74f990 | 0x74f997 | 2 |
| 6 | 0x74f998 | 0x74f99b | 1 |
| 7 | 0x74f99c | 0x74f9c3 | 10 |
| 8 | 0x74f9c4 | 0x74f9d3 | 4 |
| 9 | 0x74f9d4 | 0x74f9db | 2 |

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
| parameter | this | CTaskComplexPartner * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c320, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3276a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000083 |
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
| `RequestPedConversation` | `CAEPedSpeechAudioEntity` | `0x31c320` | `0x74f978` | No | Yes | RequestPedConversation |
| `StopPlayingHandSignal` | `CPed` | `0x3276a0` | `0x74f9a0` | No | Yes | StopPlayingHandSignal |
| `operator_new` | `CTask` | `0x32c460` | `0x74f9a8` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x74f9c0` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883998` | — | — | INDIRECTION | No | Yes |
| `0x8fe6a8` | — | — | DATA | No | Yes |
| `0x93a858` | — | — | DATA | No | Yes |
| `0x93aa08` | — | — | DATA | No | Yes |
| `0x93ab10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartner::CreateFirstSubTask | CTaskComplexPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
