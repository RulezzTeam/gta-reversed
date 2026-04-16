# Function: `CEventCopCarBeingStolen`

> **Qualified Name:** `CEventCopCarBeingStolen::CEventCopCarBeingStolen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ab74` |
| **Signature** | `void CEventCopCarBeingStolen(CEventCopCarBeingStolen * this, CPed * pCriminal, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventCopCarBeingStolen` |
| **Class** | `CEventCopCarBeingStolen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x54ab74` .. `0x54abdf` |

## Function Metadata

**Comment:**

Events.cpp:6671
DWARF DIE: 7be167
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventCopCarBeingStolen(CEventCopCarBeingStolen * this, CPed * pCriminal, CVehicle * pTargetVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ab74
 * Qualified namespace: CEventCopCarBeingStolen
 * Class / struct (namespace): CEventCopCarBeingStolen
 * Signature: void CEventCopCarBeingStolen(CEventCopCarBeingStolen * this, CPed * pCriminal, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CEventCopCarBeingStolen * | CEventCopCarBeingStolen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6671
   DWARF DIE: 7be167
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventCopCarBeingStolen(CEventCopCarBeingStolen * this, CPed *
   pCriminal, CVehicle * pTargetVehicle) */

void __thiscall
CEventCopCarBeingStolen::CEventCopCarBeingStolen
          (CEventCopCarBeingStolen *this,CPed *pCriminal,CVehicle *pTargetVehicle)

{
  CVehicle **ppAddress;
  
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventCopCarBeingStolen_0092e228;
  this->m_pCriminal = pCriminal;
  ppAddress = &this->m_pTargetVehicle;
  *ppAddress = pTargetVehicle;
  if (pCriminal != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pCriminal,(CEntity **)&this->m_pCriminal);
    pTargetVehicle = *ppAddress;
  }
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ab84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x54ab84` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54ab84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54ab88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x54ab88` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54ab88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54ab9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | Store value to memory address |
| 7 | `0x54ab9c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x92e228, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54ab9c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54ab9c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54ab9c` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 11 | `0x54aba0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x54aba0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54aba4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8)` | Store value to memory address |
| 14 | `0x54aba4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54aba8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x54aba8` | **CBRANCH** | `` | `(ram, 0x54abbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x54abb4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 18 | `0x54abb4` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x54abb4` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x54abb8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 21 | `0x54abbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x54abbc` | **CBRANCH** | `` | `(ram, 0x54abd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x54abbc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54abd0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000084, 8), (unique, 0x1000008c, 8)` | Direct function call |
| 25 | `0x54abd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x54abd0` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 27 | `0x54abd0` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 28 | `0x54abdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4010, 8) | ? | — | 51 | 139 | 88 |
| pTargetVehicle | (register, 0x4010, 8) | ? | — | 42 | 106 | 64 |
| pTargetVehicle | (register, 0x4010, 8) | ? | — | 50 | 106 | 56 |
| ppAddress | (register, 0x4098, 8) | ? | — | 42 | 140 | 98 |
| pCriminal | (register, 0x4008, 8) | ? | — | 39 | 137 | 98 |
| this | (register, 0x4000, 8) | ? | — | 126 | 132 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 3 |
| pCriminal | CPed * | 1 |
| this | CEventCopCarBeingStolen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4010, 8) | 0x54abbc | INT_NOTEQUAL@0x54abbc, CAST@0x54abd0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ab74 | — |
| block_1 | BlockNode | B1 | 0x54abac | — |
| block_2 | BlockNode | B2 | 0x54abbc | — |
| block_3 | BlockNode | B3 | 0x54abd4 | — |
| block_4 | BlockNode | B4 | 0x54abc0 | — |
| stmt_0 | StmtNode | store | 0x54ab84 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ab84 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54ab84 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x54ab88 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54ab88 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54ab88 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x54ab9c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54ab9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x92e228, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54ab9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54ab9c | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54ab9c | 10 |
| expr_21 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000014, 8) | — | — |
| stmt_22 | StmtNode | store | 0x54aba0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54aba0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x54aba4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54aba4 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54aba8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x54aba8 | 16 |
| expr_33 | ExprNode | None (ram, 0x54abbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x54abb4 | 17 |
| expr_35 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54abb4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54abb4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | load | 0x54abb8 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54abbc | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x54abbc | 22 |
| expr_45 | ExprNode | None (ram, 0x54abd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x54abbc | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | call | 0x54abd0 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_50 | StmtNode | return | 0x54abd0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54abd0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54abd0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | return | 0x54abdc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ab84 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x54ab84 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54ab84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x54ab88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x54ab88 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54ab88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8), (const, 0xc, 8) | inferred |
| 6 | 0x54ab9c | *((unique, 0x10000064, 8)) = (unique, 0x1000006c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | exact |
| 7 | 0x54ab9c | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x92e228, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x92e228, 8) | inferred |
| 8 | 0x54ab9c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54ab9c | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54ab9c | (unique, 0x1000006c, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000014, 8) | inferred |
| 11 | 0x54aba0 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 12 | 0x54aba0 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x54aba4 | *((register, 0x4098, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8) | exact |
| 14 | 0x54aba4 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x54aba8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54aba8 | if ((unique, 0x31600, 1)) goto (ram, 0x54abbc, 1) |  | (ram, 0x54abbc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x54abb4 | (ram, 0x325aa0, 8)((unique, 0x10000074, 8), (unique, 0x1000007c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | inferred |
| 18 | 0x54abb4 | (unique, 0x10000074, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x54abb4 | (unique, 0x1000007c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x54abb8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 21 | 0x54abbc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54abbc | if ((unique, 0x31600, 1)) goto (ram, 0x54abd4, 1) |  | (ram, 0x54abd4, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x54abbc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 24 | 0x54abd0 | (ram, 0x325aa0, 8)((unique, 0x10000084, 8), (unique, 0x1000008c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | inferred |
| 25 | 0x54abd0 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x54abd0 | (unique, 0x10000084, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000084, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x54abd0 | (unique, 0x1000008c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000008c, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x54abdc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54ab74\n0x54aba8"]
    BB1["Block 1\n0x54abac\n0x54abb8"]
    BB2["Block 2\n0x54abbc\n0x54abbc"]
    BB3["Block 3\n0x54abd4\n0x54abdc"]
    BB4["Block 4\n0x54abc0\n0x54abd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ab74 | 0x54aba8 | 0 | 2 |
| 1 | 0x54abac | 0x54abb8 | 1 | 1 |
| 2 | 0x54abbc | 0x54abbc | 2 | 2 |
| 3 | 0x54abd4 | 0x54abdc | 1 | 0 |
| 4 | 0x54abc0 | 0x54abd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54ab74\n0x54abab"]
    BB1["Block 1\n0x54abac\n0x54abbb"]
    BB2["Block 2\n0x54abbc\n0x54abbf"]
    BB3["Block 3\n0x54abc0\n0x54abd3"]
    BB4["Block 4\n0x54abd4\n0x54abdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ab74 | 0x54abab | 14 |
| 1 | 0x54abac | 0x54abbb | 4 |
| 2 | 0x54abbc | 0x54abbf | 1 |
| 3 | 0x54abc0 | 0x54abd3 | 5 |
| 4 | 0x54abd4 | 0x54abdf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pCriminal | CPed * |
| parameter | this | CEventCopCarBeingStolen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventCopCarBeingStolen["CEventCopCarBeingStolen"]
    CEventCopCarBeingStolen_caller["CEventCopCarBeingStolen"]
    CEventCopCarBeingStolen_caller --> CEventCopCarBeingStolen
    RegisterReference_callee["RegisterReference"]
    CEventCopCarBeingStolen -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CEventCopCarBeingStolen -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x320dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54abb4` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54abd0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941790` | — | — | DATA | No | Yes |
| `0x320dcc` | CEventCopCarBeingStolen::CEventCopCarBeingStolen | CEventCopCarBeingStolen | COMPUTED_CALL | Yes | Yes |
| `0x8747f8` | — | — | INDIRECTION | No | Yes |
| `0x8c04a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventCopCarBeingStolen::CEventCopCarBeingStolen | CEventCopCarBeingStolen | WRITE | Yes | Yes |

## Class Context: `CEventCopCarBeingStolen`

```mermaid
classDiagram
    class CEventCopCarBeingStolen {
        CEvent super_CEvent
        CPed * m_pCriminal
        CVehicle * m_pTargetVehicle
        ~CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e218`
