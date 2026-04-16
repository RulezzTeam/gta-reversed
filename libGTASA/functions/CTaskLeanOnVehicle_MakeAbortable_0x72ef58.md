# Function: `MakeAbortable`

> **Qualified Name:** `CTaskLeanOnVehicle::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ef58` |
| **Signature** | `bool MakeAbortable(CTaskLeanOnVehicle * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskLeanOnVehicle` |
| **Class** | `CTaskLeanOnVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x72ef58` .. `0x72efc3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3987
DWARF DIE: f9e7f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskLeanOnVehicle * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72ef58
 * Qualified namespace: CTaskLeanOnVehicle
 * Class / struct (namespace): CTaskLeanOnVehicle
 * Signature: bool MakeAbortable(CTaskLeanOnVehicle * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskLeanOnVehicle * | CTaskLeanOnVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3987
   DWARF DIE: f9e7f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskLeanOnVehicle * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskLeanOnVehicle::MakeAbortable(CTaskLeanOnVehicle *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    bVar1 = true;
    this->m_taskAborted = '\x01';
    (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
  }
  else {
    bVar1 = false;
    this->m_taskAborting = '\x01';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72ef68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x72ef70` | **CBRANCH** | `` | `(ram, 0x72efac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x72ef74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x72ef74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72ef78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x72ef78` | **CBRANCH** | `` | `(ram, 0x72ef9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x72ef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x72ef80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72ef88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x72ef88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72ef94` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8), (...` | Direct function call |
| 11 | `0x72ef94` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72ef98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x72ef98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72ef9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x72efa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x72efa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72efa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x72efa4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72efa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72efa8` | **BRANCH** | `` | `(ram, 0x72efb8, 1)` | Unconditional jump to target address |
| 21 | `0x72efac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x72efb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x72efb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72efb8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x72efc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x72efc0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 180 | 180 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 175 | 182 | 7 |
| bVar1 | (register, 0x4000, 1) | ? | — | 122 | 155 | 33 |
| bVar1 | (register, 0x4000, 1) | ? | — | 154 | 155 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 155 | 156 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskLeanOnVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x72efb8 | COPY@0x72efc0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72ef58 | — |
| block_1 | BlockNode | B1 | 0x72efac | — |
| block_2 | BlockNode | B2 | 0x72ef74 | — |
| block_3 | BlockNode | B3 | 0x72ef7c | — |
| block_4 | BlockNode | B4 | 0x72ef9c | — |
| block_5 | BlockNode | B5 | 0x72efb8 | — |
| stmt_0 | StmtNode | assignment | 0x72ef68 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x72ef70 | 1 |
| expr_3 | ExprNode | None (ram, 0x72efac, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x72ef74 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72ef74 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72ef78 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x72ef78 | 5 |
| expr_11 | ExprNode | None (ram, 0x72ef9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x72ef80 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x72ef80 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x72ef88 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72ef88 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | call | 0x72ef94 | 10 |
| expr_21 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x72ef94 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | store | 0x72ef98 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72ef98 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72ef9c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | store | 0x72efa0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x72efa0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_34 | StmtNode | store | 0x72efa4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72efa4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72efa4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8), (const, 0x180, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x72efa8 | 20 |
| expr_41 | ExprNode | None (ram, 0x72efb8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x72efac | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x72efb4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x72efb4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72efb8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | return | 0x72efc0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x72efc0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72ef68 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x72ef70 | if ((register, 0x108, 1)) goto (ram, 0x72efac, 1) |  | (ram, 0x72efac, 1), (register, 0x108, 1) | inferred |
| 2 | 0x72ef74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x72ef74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x72ef78 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72ef78 | if ((unique, 0x31600, 1)) goto (ram, 0x72ef9c, 1) |  | (ram, 0x72ef9c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x72ef80 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x72ef80 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x72ef88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x72ef88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x72ef94 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000000e, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8),... | inferred |
| 11 | 0x72ef94 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x72ef98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x72ef98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x72ef9c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x72efa0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 16 | 0x72efa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 17 | 0x72efa4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x72efa4 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x72efa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8), (const, 0x180, 8) | inferred |
| 20 | 0x72efa8 | branch((ram, 0x72efb8, 1)) |  | (ram, 0x72efb8, 1) | inferred |
| 21 | 0x72efac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x72efb4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 23 | 0x72efb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 24 | 0x72efb8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x72efc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x72efc0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x72ef58\n0x72ef70"]
    BB1["Block 1\n0x72efac\n0x72efb4"]
    BB2["Block 2\n0x72ef74\n0x72ef78"]
    BB3["Block 3\n0x72ef7c\n0x72ef98"]
    BB4["Block 4\n0x72ef9c\n0x72efa8"]
    BB5["Block 5\n0x72efb8\n0x72efc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ef58 | 0x72ef70 | 0 | 2 |
| 1 | 0x72efac | 0x72efb4 | 1 | 1 |
| 2 | 0x72ef74 | 0x72ef78 | 1 | 2 |
| 3 | 0x72ef7c | 0x72ef98 | 1 | 1 |
| 4 | 0x72ef9c | 0x72efa8 | 2 | 1 |
| 5 | 0x72efb8 | 0x72efc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x72ef58\n0x72ef73"]
    BB1["Block 1\n0x72ef74\n0x72ef7b"]
    BB2["Block 2\n0x72ef7c\n0x72ef9b"]
    BB3["Block 3\n0x72ef9c\n0x72efab"]
    BB4["Block 4\n0x72efac\n0x72efb7"]
    BB5["Block 5\n0x72efb8\n0x72efc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72ef58 | 0x72ef73 | 7 |
| 1 | 0x72ef74 | 0x72ef7b | 2 |
| 2 | 0x72ef7c | 0x72ef9b | 8 |
| 3 | 0x72ef9c | 0x72efab | 4 |
| 4 | 0x72efac | 0x72efb7 | 3 |
| 5 | 0x72efb8 | 0x72efc3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskLeanOnVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x72ef94` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825e8` | — | — | INDIRECTION | No | Yes |
| `0x8f94c8` | — | — | DATA | No | Yes |
| `0x938c50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskLeanOnVehicle::MakeAbortable | CTaskLeanOnVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskLeanOnVehicle`

```mermaid
classDiagram
    class CTaskLeanOnVehicle {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c08`
