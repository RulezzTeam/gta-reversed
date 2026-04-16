# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexPartnerChat::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750774` |
| **Signature** | `bool MakeAbortable(CTaskComplexPartnerChat * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexPartnerChat` |
| **Class** | `CTaskComplexPartnerChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x750774` .. `0x7507c7` |

## Function Metadata

**Comment:**

TaskPartner.cpp:968
DWARF DIE: 1019ccc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexPartnerChat * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750774
 * Qualified namespace: CTaskComplexPartnerChat
 * Class / struct (namespace): CTaskComplexPartnerChat
 * Signature: bool MakeAbortable(CTaskComplexPartnerChat * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ReleasePedConversation @ 0x31c3c0 | CAEPedSpeechAudioEntity
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* TaskPartner.cpp:968
   DWARF DIE: 1019ccc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexPartnerChat * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexPartnerChat::MakeAbortable
          (CTaskComplexPartnerChat *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  uint uVar2;
  CTask *pCVar3;
  
  pCVar3 = (this->super_CTaskComplexPartner).super_CTaskComplex.m_pSubTask;
  uVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,(ulong)(uint)iPriority);
  if ((uVar2 & 1) == 0) {
    bVar1 = false;
  }
  else {
    if (((this->super_CTaskComplexPartner).field_0x86 != '\0') && (this->m_chatStarted != '\0')) {
      CAEPedSpeechAudioEntity::ReleasePedConversation();
      this->m_chatStarted = '\0';
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750774` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000074, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x750774` | **CAST** | `(unique, 0x10000074, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x750784` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x750784` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x750784` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x750784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x750788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 7 | `0x750788` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75078c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x75078c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x750790` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 11 | `0x750794` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x750794` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x750794` | **CBRANCH** | `` | `(ram, 0x7507b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x750798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x750798` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x750798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75079c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x75079c` | **CBRANCH** | `` | `(ram, 0x7507b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7507a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x7507a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7507a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x7507a4` | **CBRANCH** | `` | `(ram, 0x7507b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7507a8` | **CALL** | `` | `(ram, 0x31c3c0, 8)` | Direct function call |
| 24 | `0x7507ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x7507ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7507b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x7507b4` | **BRANCH** | `` | `(ram, 0x7507bc, 1)` | Unconditional jump to target address |
| 28 | `0x7507b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x7507bc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7507c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x7507c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 18 | 154 | 136 |
| bVar1 | (register, 0x4000, 1) | ? | — | 100 | 151 | 51 |
| bVar1 | (register, 0x4000, 1) | ? | — | 149 | 151 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 150 | 151 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 25 | 27 | 2 |
| iPriority | (register, 0x4010, 4) | ? | — | 164 | 164 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 152 | 158 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexPartnerChat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x7507bc | COPY@0x7507c4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750774 | — |
| block_1 | BlockNode | B1 | 0x7507b8 | — |
| block_2 | BlockNode | B2 | 0x750798 | — |
| block_3 | BlockNode | B3 | 0x7507a0 | — |
| block_4 | BlockNode | B4 | 0x7507a8 | — |
| block_5 | BlockNode | B5 | 0x7507b0 | — |
| block_6 | BlockNode | B6 | 0x7507bc | — |
| stmt_0 | StmtNode | assignment | 0x750774 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000074, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x750774 | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x750784 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x750784 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x750784 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x750784 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x750788 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x750788 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x75078c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75078c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x750790 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x750794 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x750794 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x750794 | 13 |
| expr_27 | ExprNode | None (ram, 0x7507b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x750798 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x750798 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x750798 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8), (const, 0x86, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75079c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x75079c | 18 |
| expr_37 | ExprNode | None (ram, 0x7507b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7507a0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7507a0 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7507a4 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7507a4 | 22 |
| expr_45 | ExprNode | None (ram, 0x7507b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x7507a8 | 23 |
| expr_47 | ExprNode | None (ram, 0x31c3c0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7507ac | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7507ac | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7507b0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x7507b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7507bc, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7507b8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7507bc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | return | 0x7507c4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7507c4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750774 | (register, 0x4010, 8) = int_zext((unique, 0x10000074, 4)) | (register, 0x4010, 8) | (unique, 0x10000074, 4) | inferred |
| 1 | 0x750774 | (unique, 0x10000074, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000074, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x750784 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x750784 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x750784 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 5 | 0x750784 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x10, 8) | inferred |
| 6 | 0x750788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 7 | 0x750788 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75078c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x75078c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 10 | 0x750790 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 11 | 0x750794 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 12 | 0x750794 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x750794 | if ((unique, 0x30c00, 1)) goto (ram, 0x7507b8, 1) |  | (ram, 0x7507b8, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x750798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x750798 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x750798 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8), (const, 0x86, 8) | inferred |
| 17 | 0x75079c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x75079c | if ((unique, 0x31500, 1)) goto (ram, 0x7507b0, 1) |  | (ram, 0x7507b0, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x7507a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x7507a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 21 | 0x7507a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x7507a4 | if ((unique, 0x31500, 1)) goto (ram, 0x7507b0, 1) |  | (ram, 0x7507b0, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7507a8 | (ram, 0x31c3c0, 8)() |  | (ram, 0x31c3c0, 8) | inferred |
| 24 | 0x7507ac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x7507ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 26 | 0x7507b0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x7507b4 | branch((ram, 0x7507bc, 1)) |  | (ram, 0x7507bc, 1) | inferred |
| 28 | 0x7507b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x7507bc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x7507c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x7507c4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x750774\n0x750794"]
    BB1["Block 1\n0x7507b8\n0x7507b8"]
    BB2["Block 2\n0x750798\n0x75079c"]
    BB3["Block 3\n0x7507a0\n0x7507a4"]
    BB4["Block 4\n0x7507a8\n0x7507ac"]
    BB5["Block 5\n0x7507b0\n0x7507b4"]
    BB6["Block 6\n0x7507bc\n0x7507c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750774 | 0x750794 | 0 | 2 |
| 1 | 0x7507b8 | 0x7507b8 | 1 | 1 |
| 2 | 0x750798 | 0x75079c | 1 | 2 |
| 3 | 0x7507a0 | 0x7507a4 | 1 | 2 |
| 4 | 0x7507a8 | 0x7507ac | 1 | 1 |
| 5 | 0x7507b0 | 0x7507b4 | 3 | 1 |
| 6 | 0x7507bc | 0x7507c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x750774\n0x750797"]
    BB1["Block 1\n0x750798\n0x75079f"]
    BB2["Block 2\n0x7507a0\n0x7507a7"]
    BB3["Block 3\n0x7507a8\n0x7507af"]
    BB4["Block 4\n0x7507b0\n0x7507b7"]
    BB5["Block 5\n0x7507b8\n0x7507bb"]
    BB6["Block 6\n0x7507bc\n0x7507c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750774 | 0x750797 | 9 |
| 1 | 0x750798 | 0x75079f | 2 |
| 2 | 0x7507a0 | 0x7507a7 | 2 |
| 3 | 0x7507a8 | 0x7507af | 2 |
| 4 | 0x7507b0 | 0x7507b7 | 2 |
| 5 | 0x7507b8 | 0x7507bb | 1 |
| 6 | 0x7507bc | 0x7507c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexPartnerChat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c3c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    ReleasePedConversation_callee["ReleasePedConversation"]
    MakeAbortable -->|"call"| ReleasePedConversation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x750790` | Yes | No |  |
| `ReleasePedConversation` | `CAEPedSpeechAudioEntity` | `0x31c3c0` | `0x7507a8` | No | Yes | ReleasePedConversation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883a20` | — | — | INDIRECTION | No | Yes |
| `0x8fe910` | — | — | DATA | No | Yes |
| `0x93a9e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartnerChat::MakeAbortable | CTaskComplexPartnerChat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerChat`

```mermaid
classDiagram
    class CTaskComplexPartnerChat {
        CTaskComplexPartner super_CTaskComplexPartner
        bool8 m_useAudio
        bool8 m_defaultToNonAudio
        bool8 m_chatStarted
        undefined ?
        CreateTask()
        CTaskComplexPartnerChat()
        CreateTask()
        CTaskComplexPartnerChat()
        virtual ~CTaskComplexPartnerChat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a9a0`
