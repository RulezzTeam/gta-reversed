# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexKillPedGroupOnFoot::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ecac0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexKillPedGroupOnFoot * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedGroupOnFoot` |
| **Class** | `CTaskComplexKillPedGroupOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6ecac0` .. `0x6ecb33` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10055
DWARF DIE: ebaaf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedGroupOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ecac0
 * Qualified namespace: CTaskComplexKillPedGroupOnFoot
 * Class / struct (namespace): CTaskComplexKillPedGroupOnFoot
 * Signature: CTask * CreateFirstSubTask(CTaskComplexKillPedGroupOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: ComputeNearestLivingGroupPed @ 0x6ec8f4 | CTaskComplexKillPedGroupOnFoot
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CreateSubTask @ 0x6ec798 | CTaskComplexKillPedGroupOnFoot
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillPedGroupOnFoot * | CTaskComplexKillPedGroupOnFoot
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10055
   DWARF DIE: ebaaf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillPedGroupOnFoot * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexKillPedGroupOnFoot::CreateFirstSubTask(CTaskComplexKillPedGroupOnFoot *this,CPed *pPed)

{
  bool bVar1;
  CTask *pCVar2;
  CPed *in_x2;
  int iSubTaskType;
  CPed *pCVar3;
  
  pCVar3 = this->m_pCurrentPed;
  if (pCVar3 == (CPed *)0x0) {
    in_x2 = (CPed *)0x0;
    pCVar3 = ComputeNearestLivingGroupPed(this,pPed,false);
    this->m_pCurrentPed = pCVar3;
    if (pCVar3 == (CPed *)0x0) {
      iSubTaskType = 200;
    }
    else {
      CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)&this->m_pCurrentPed);
      iSubTaskType = 1000;
    }
  }
  else {
    bVar1 = CPedGroups::AreInSameGroup(pPed,pCVar3);
    iSubTaskType = 200;
    if (!bVar1) {
      iSubTaskType = 1000;
    }
  }
  pCVar2 = CreateSubTask(this,iSubTaskType,in_x2);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ecad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x6ecad4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ecad8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6ecad8` | **CBRANCH** | `` | `(ram, 0x6ecafc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ecae4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 5 | `0x6ecae4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6ecaf4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6ecaf4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 8 | `0x6ecaf4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 9 | `0x6ecaf4` | **BOOL_NEGATE** | `(unique, 0x10000024, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x6ecb00` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6ecb04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ec8f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 12 | `0x6ecb04` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6ecb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x6ecb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ecb0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6ecb0c` | **CBRANCH** | `` | `(ram, 0x6ecb20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ecb14` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000035, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 18 | `0x6ecb14` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6ecb14` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x6ecb14` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x6ecb18` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 22 | `0x6ecb1c` | **BRANCH** | `` | `(ram, 0x6ecb24, 1)` | Unconditional jump to target address |
| 23 | `0x6ecb20` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 24 | `0x6ecb24` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6ecb24` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6ecb30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ec798, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 27 | `0x6ecb30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 58 | 164 | 106 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 164 | 166 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 164 | 165 | 1 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 150 | 164 | 14 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 156 | 164 | 8 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 64 | 190 | 126 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 22 | 28 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 28 | 64 | 36 |
| this | (register, 0x4000, 8) | ? | — | 58 | 189 | 131 |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 187 | 159 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| in_x2 | (register, 0x4010, 8) | ? | — | 58 | 149 | 91 |
| in_x2 | (register, 0x4010, 8) | ? | — | 146 | 149 | 3 |
| in_x2 | (register, 0x4010, 8) | ? | — | 145 | 149 | 4 |
| in_x2 | (register, 0x4010, 8) | ? | — | 62 | 145 | 83 |
| in_x2 | (register, 0x4010, 8) | ? | — | 147 | 149 | 2 |
| in_x2 | (register, 0x4010, 8) | ? | — | 147 | 147 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillPedGroupOnFoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedGroupOnFoot * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x6ecb24 | CALL@0x6ecb30 |
| in_x2 | (register, 0x4010, 8) | 0x6ecb24 | CALL@0x6ecb30 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 40

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ecac0 | — |
| block_1 | BlockNode | B1 | 0x6ecafc | — |
| block_2 | BlockNode | B2 | 0x6ecb20 | — |
| block_3 | BlockNode | B3 | 0x6ecb10 | — |
| block_4 | BlockNode | B4 | 0x6ecadc | — |
| block_5 | BlockNode | B5 | 0x6ecaf4 | — |
| block_6 | BlockNode | B6 | 0x6ecb24 | — |
| stmt_0 | StmtNode | load | 0x6ecad4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ecad4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ecad8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ecad8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ecafc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6ecae4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x6ecae4 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6ecaf4 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (unique, 0x10000024, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ecaf4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (const, 0x3e8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ecaf4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0xc8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ecaf4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ecb00 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6ecb04 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x6ec8f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x6ecb04 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | store | 0x6ecb08 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ecb08 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ecb0c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6ecb0c | 16 |
| expr_33 | ExprNode | None (ram, 0x6ecb20, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6ecb14 | 17 |
| expr_35 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ecb14 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ecb14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ecb14 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003d, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ecb18 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 4) (const, 0x3e8, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6ecb1c | 22 |
| expr_45 | ExprNode | None (ram, 0x6ecb24, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ecb20 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (const, 0xc8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ecb24 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_50 | StmtNode | assignment | 0x6ecb24 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_52 | StmtNode | call | 0x6ecb30 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x6ec798, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | return | 0x6ecb30 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ecad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x6ecad4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6ecad8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ecad8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ecafc, 1) |  | (ram, 0x6ecafc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ecae4 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x6ecae4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1c, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1c, 4) | inferred |
| 6 | 0x6ecaf4 | if ((unique, 0x10000024, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000024, 1) | inferred |
| 7 | 0x6ecaf4 | (register, 0x4040, 4) = copy((const, 0x3e8, 4)) | (register, 0x4040, 4) | (const, 0x3e8, 4) | inferred |
| 8 | 0x6ecaf4 | (register, 0x4048, 4) = copy((const, 0xc8, 4)) | (register, 0x4048, 4) | (const, 0xc8, 4) | inferred |
| 9 | 0x6ecaf4 | (unique, 0x10000024, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000024, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x6ecb00 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6ecb04 | (register, 0x4000, 8) = (ram, 0x6ec8f4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x6ec8f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 12 | 0x6ecb04 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x40, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x40, 4) | inferred |
| 13 | 0x6ecb08 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x6ecb08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6ecb0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ecb0c | if ((unique, 0x31600, 1)) goto (ram, 0x6ecb20, 1) |  | (ram, 0x6ecb20, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6ecb14 | (ram, 0x325aa0, 8)((unique, 0x10000035, 8), (unique, 0x1000003d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000035, 8), (unique, 0x1000003d, 8) | inferred |
| 18 | 0x6ecb14 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x47, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x47, 4) | inferred |
| 19 | 0x6ecb14 | (unique, 0x10000035, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x6ecb14 | (unique, 0x1000003d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000003d, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x6ecb18 | (register, 0x4008, 4) = copy((const, 0x3e8, 4)) | (register, 0x4008, 4) | (const, 0x3e8, 4) | inferred |
| 22 | 0x6ecb1c | branch((ram, 0x6ecb24, 1)) |  | (ram, 0x6ecb24, 1) | inferred |
| 23 | 0x6ecb20 | (register, 0x4008, 4) = copy((const, 0xc8, 4)) | (register, 0x4008, 4) | (const, 0xc8, 4) | inferred |
| 24 | 0x6ecb24 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 25 | 0x6ecb24 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4048, 4)... | inferred |
| 26 | 0x6ecb30 | (register, 0x4000, 8) = (ram, 0x6ec798, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6ec798, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 27 | 0x6ecb30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecac0\n0x6ecad8"]
    BB1["Block 1\n0x6ecafc\n0x6ecb0c"]
    BB2["Block 2\n0x6ecb20\n0x6ecb20"]
    BB3["Block 3\n0x6ecb10\n0x6ecb1c"]
    BB4["Block 4\n0x6ecadc\n0x6ecaf4"]
    BB5["Block 5\n0x6ecaf4\n0x6ecaf4"]
    BB6["Block 6\n0x6ecb24\n0x6ecb30"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ecac0 | 0x6ecad8 | 0 | 2 |
| 1 | 0x6ecafc | 0x6ecb0c | 1 | 2 |
| 2 | 0x6ecb20 | 0x6ecb20 | 1 | 1 |
| 3 | 0x6ecb10 | 0x6ecb1c | 1 | 1 |
| 4 | 0x6ecadc | 0x6ecaf4 | 1 | 2 |
| 5 | 0x6ecaf4 | 0x6ecaf4 | 1 | 1 |
| 6 | 0x6ecb24 | 0x6ecb30 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecac0\n0x6ecadb"]
    BB1["Block 1\n0x6ecadc\n0x6ecafb"]
    BB2["Block 2\n0x6ecafc\n0x6ecb0f"]
    BB3["Block 3\n0x6ecb10\n0x6ecb1f"]
    BB4["Block 4\n0x6ecb20\n0x6ecb23"]
    BB5["Block 5\n0x6ecb24\n0x6ecb33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ecac0 | 0x6ecadb | 7 |
| 1 | 0x6ecadc | 0x6ecafb | 8 |
| 2 | 0x6ecafc | 0x6ecb0f | 5 |
| 3 | 0x6ecb10 | 0x6ecb1f | 4 |
| 4 | 0x6ecb20 | 0x6ecb23 | 1 |
| 5 | 0x6ecb24 | 0x6ecb33 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedGroupOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x6ec8f4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x6ec798, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    AreInSameGroup_callee["AreInSameGroup"]
    CreateFirstSubTask -->|"call"| AreInSameGroup_callee
    ComputeNearestLivingGroupPed_callee["ComputeNearestLivingGroupPed"]
    CreateFirstSubTask -->|"call"| ComputeNearestLivingGroupPed_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6ecae4` | No | Yes | AreInSameGroup |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` | `0x6ecb04` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ecb14` | No | Yes | RegisterReference |
| `CreateSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec798` | `0x6ecb30` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f240` | — | — | INDIRECTION | No | Yes |
| `0x8ec4c8` | — | — | DATA | No | Yes |
| `0x934188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedGroupOnFoot::CreateFirstSubTask | CTaskComplexKillPedGroupOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedGroupOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedGroupOnFoot {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        CPed * m_pCurrentPed
        CTaskComplexKillPedGroupOnFoot()
        ~CTaskComplexKillPedGroupOnFoot()
        CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934120`
