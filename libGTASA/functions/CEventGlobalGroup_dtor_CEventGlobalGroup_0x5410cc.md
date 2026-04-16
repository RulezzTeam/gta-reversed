# Function: `~CEventGlobalGroup`

> **Qualified Name:** `CEventGlobalGroup::~CEventGlobalGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5410cc` |
| **Signature** | `void ~CEventGlobalGroup(CEventGlobalGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGlobalGroup` |
| **Class** | `CEventGlobalGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x5410cc` .. `0x54113f` |

## Function Metadata

**Comment:**

EventGroup.cpp:430
DWARF DIE: 79d392
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventGlobalGroup(CEventGlobalGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5410cc
 * Qualified namespace: CEventGlobalGroup
 * Class / struct (namespace): CEventGlobalGroup
 * Signature: void ~CEventGlobalGroup(CEventGlobalGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:430
   DWARF DIE: 79d392
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventGlobalGroup(CEventGlobalGroup * this) */

void __thiscall CEventGlobalGroup::~CEventGlobalGroup(CEventGlobalGroup *this)

{
  CEvent *pCVar1;
  int iVar2;
  long lVar3;
  
                    /* Begin: inline void ~CEventGroup(CEventGroup * this) */
                    /* Begin: inline void Flush(CEventGroup * this, bool
                       bKeepJoinGroupScriptCommands)
                       Unresolved local var: int i@[???] */
  iVar2 = (this->super_CEventGroup).m_iNoOfEvents;
  (this->super_CEventGroup)._vptr_CEventGroup = (_func_int **)&PTR__CEventGroup_0092cb68;
  if (0 < iVar2) {
    lVar3 = 0;
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: CEvent * pEvent@[???] */
    do {
      pCVar1 = (this->super_CEventGroup).m_events[lVar3];
      if (pCVar1 != (CEvent *)0x0) {
        (*pCVar1->_vptr_CEvent[1])();
        (this->super_CEventGroup).m_events[lVar3] = (CEvent *)0x0;
        iVar2 = (this->super_CEventGroup).m_iNoOfEvents;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5410e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5410e4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5410e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5410f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000f0, 8)` | Store value to memory address |
| 4 | `0x5410f4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x92cb68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5410f4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5410f4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5410f4` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 8 | `0x5410f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x5410f8` | **CBRANCH** | `` | `(ram, 0x54112c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5410fc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x541104` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x541104` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x541104` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x541104` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x541104` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x541104` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x541108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x541108` | **CBRANCH** | `` | `(ram, 0x541120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54110c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 20 | `0x54110c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x541110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x541110` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x541114` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x541118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x541118` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x541118` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x541118` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x54111c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x54111c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x54111c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x541120` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x541120` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x541124` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x541128` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 35 | `0x541128` | **CBRANCH** | `` | `(ram, 0x541104, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x54113c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x54113c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 62 | 297 | 235 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 25 | 241 | 216 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 80 | 242 | 162 |
| iVar2 | (register, 0x4040, 4) | ? | — | 241 | 242 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 89 | 242 | 153 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 85 | 235 | 150 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 85 | 296 | 211 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 50 | 235 | 185 |
| this | (register, 0x4000, 8) | ? | — | 119 | 284 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGlobalGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x541104 | MULTIEQUAL@0x541120 |
| iVar2 | (register, 0x4040, 4) | 0x541120 | MULTIEQUAL@0x541104, INT_SEXT@0x541124 |
| lVar3 | (register, 0x40a0, 8) | 0x541104 | PTRADD@0x541104, PTRADD@0x541118, INT_ADD@0x541120 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5410cc | — |
| block_1 | BlockNode | B1 | 0x5410fc | — |
| block_2 | BlockNode | B2 | 0x541104 | — |
| block_3 | BlockNode | B3 | 0x54110c | — |
| block_4 | BlockNode | B4 | 0x541120 | — |
| block_5 | BlockNode | B5 | 0x54112c | — |
| stmt_0 | StmtNode | load | 0x5410e4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5410e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5410e4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5410f4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5410f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x92cb68, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5410f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5410f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5410f4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000020, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5410f8 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5410f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x54112c, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5410fc | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x541104 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x541104 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x541104 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x541104 | 14 |
| expr_29 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x541104 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000050, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x541104 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x541108 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x541108 | 18 |
| expr_37 | ExprNode | None (ram, 0x541120, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x54110c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54110c | 20 |
| expr_41 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x541110 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x541110 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x541114 | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | store | 0x541118 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x541118 | 25 |
| expr_51 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x541118 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000068, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x541118 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | load | 0x54111c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54111c | 29 |
| expr_59 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54111c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x541120 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x541120 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x541124 | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x541128 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x541128 | 35 |
| expr_71 | ExprNode | None (ram, 0x541104, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | call | 0x54113c | 36 |
| expr_73 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x54113c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5410e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5410e4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5410e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5410f4 | *((unique, 0x10000090, 8)) = (unique, 0x100000f0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x100000f0, 8) | exact |
| 4 | 0x5410f4 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x92cb68, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x92cb68, 8) | inferred |
| 5 | 0x5410f4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5410f4 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5410f4 | (unique, 0x100000f0, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000020, 8) | inferred |
| 8 | 0x5410f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x5410f8 | if ((unique, 0x2400, 1)) goto (ram, 0x54112c, 1) |  | (ram, 0x54112c, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x5410fc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x541104 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x541104 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x541104 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x541104 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x541104 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x18, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000050, 8), (const, 0x18, 8) | inferred |
| 16 | 0x541104 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x541108 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x541108 | if ((unique, 0x31600, 1)) goto (ram, 0x541120, 1) |  | (ram, 0x541120, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x54110c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 20 | 0x54110c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x541110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x541110 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x541114 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 24 | 0x541118 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 25 | 0x541118 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x541118 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x18, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000068, 8), (const, 0x18, 8) | inferred |
| 27 | 0x541118 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x54111c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x54111c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x54111c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x10, 8) | inferred |
| 31 | 0x541120 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 32 | 0x541120 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x541124 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 34 | 0x541128 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 35 | 0x541128 | if ((unique, 0x2400, 1)) goto (ram, 0x541104, 1) |  | (ram, 0x541104, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x54113c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x54113c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5410cc\n0x5410f8"]
    BB1["Block 1\n0x5410fc\n0x541100"]
    BB2["Block 2\n0x541104\n0x541108"]
    BB3["Block 3\n0x54110c\n0x54111c"]
    BB4["Block 4\n0x541120\n0x541128"]
    BB5["Block 5\n0x54112c\n0x54113c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5410cc | 0x5410f8 | 0 | 2 |
| 1 | 0x5410fc | 0x541100 | 1 | 1 |
| 2 | 0x541104 | 0x541108 | 2 | 2 |
| 3 | 0x54110c | 0x54111c | 1 | 1 |
| 4 | 0x541120 | 0x541128 | 2 | 2 |
| 5 | 0x54112c | 0x54113c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5410cc\n0x5410fb"]
    BB1["Block 1\n0x5410fc\n0x541103"]
    BB2["Block 2\n0x541104\n0x54110b"]
    BB3["Block 3\n0x54110c\n0x54111f"]
    BB4["Block 4\n0x541120\n0x54112b"]
    BB5["Block 5\n0x54112c\n0x54113f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5410cc | 0x5410fb | 12 |
| 1 | 0x5410fc | 0x541103 | 2 |
| 2 | 0x541104 | 0x54110b | 2 |
| 3 | 0x54110c | 0x54111f | 5 |
| 4 | 0x541120 | 0x54112b | 3 |
| 5 | 0x54112c | 0x54113f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGlobalGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000090, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventGlobalGroup["~CEventGlobalGroup"]
    None_callee[""]
    _CEventGlobalGroup --->|"indirect"| None_callee
    operator_delete_callee["operator.delete"]
    _CEventGlobalGroup -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541114` | Yes | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x54113c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873fe0` | — | — | INDIRECTION | No | Yes |
| `0x8be590` | — | — | DATA | No | Yes |
| `0x92cb90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventGlobalGroup::~CEventGlobalGroup | CEventGlobalGroup | WRITE | Yes | Yes |

## Class Context: `CEventGlobalGroup`

```mermaid
classDiagram
    class CEventGlobalGroup {
        CEventGroup super_CEventGroup
        AddEventsToGroup()
        GetSoundLevel()
        AddEventsToPed()
        CEventGlobalGroup()
        virtual ~CEventGlobalGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb78`
