# Function: `Clone`

> **Qualified Name:** `CEventPlayerCollisionWithPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf9f0` |
| **Signature** | `CEvent * Clone(CEventPlayerCollisionWithPed * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventPlayerCollisionWithPed` |
| **Class** | `CEventPlayerCollisionWithPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6bf9f0` .. `0x6bfa4b` |

## Function Metadata

**Comment:**

Events.h:470
DWARF DIE: debe2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventPlayerCollisionWithPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf9f0
 * Qualified namespace: CEventPlayerCollisionWithPed
 * Class / struct (namespace): CEventPlayerCollisionWithPed
 * Signature: CEvent * Clone(CEventPlayerCollisionWithPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventPedCollisionWithPed @ 0x31ec50 | CEventPedCollisionWithPed
 * TYPE: CEventPlayerCollisionWithPed * | CEventPlayerCollisionWithPed
 * TYPE: CEventPedCollisionWithPed * | CEventPedCollisionWithPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */
/* Events.h:470
   DWARF DIE: debe2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventPlayerCollisionWithPed * this) */

CEvent * __thiscall CEventPlayerCollisionWithPed::Clone(CEventPlayerCollisionWithPed *this)

{
  CEventPedCollisionWithPed *this_00;
  
  this_00 = CEvent::operator_new(0x40);
                    /* Begin: inline void CEventPlayerCollisionWithPed(CEventPlayerCollisionWithPed
                       * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pOtherPed, CVector
                       * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState) */
  CEventPedCollisionWithPed::CEventPedCollisionWithPed
            (this_00,*(uint16 *)&(this->super_CEventPedCollisionWithPed).super_CEvent.field_0xe,
             (this->super_CEventPedCollisionWithPed).m_fImpulseMagnitude,
             (this->super_CEventPedCollisionWithPed).m_pOtherPed,
             &(this->super_CEventPedCollisionWithPed).m_vNormal,
             &(this->super_CEventPedCollisionWithPed).m_vPos,
             (int)(this->super_CEventPedCollisionWithPed).m_iPedMoveState,
             (int)(this->super_CEventPedCollisionWithPed).m_iOtherPedMoveState);
  (this_00->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventPedCollisionWithPed_00932f98;
  return &this_00->super_CEvent;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bfa04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x6bfa08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6bfa08` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bfa08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bfa0c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6bfa0c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bfa0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bfa10` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x6bfa10` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bfa10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bfa14` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x6bfa14` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bfa14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004a, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bfa18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 14 | `0x6bfa18` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bfa18` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bfa18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b2, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bfa18` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 18 | `0x6bfa1c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bfa1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bfa20` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bfa20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6bfa28` | **CALL** | `` | `(ram, 0x31ec50, 8), (register, 0x4000, 8), (unique, 0x4a500, 2), (reg...` | Direct function call |
| 23 | `0x6bfa28` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6bfa28` | **INT_SEXT** | `(register, 0x4030, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6bfa34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x6bfa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x100000ea, 8)` | Store value to memory address |
| 27 | `0x6bfa3c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x932f98, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bfa3c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6bfa3c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6bfa3c` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 31 | `0x6bfa48` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000f2, 8)` | Return from current function |
| 32 | `0x6bfa48` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 137 | 149 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 151 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPlayerCollisionWithPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf9f0 | — |
| stmt_0 | StmtNode | call | 0x6bfa04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6bfa08 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bfa08 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bfa08 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6bfa0c | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bfa0c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bfa0c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6bfa10 | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bfa10 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bfa10 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003a, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6bfa14 | 10 |
| expr_21 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bfa14 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bfa14 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004a, 8), (const, 0x3a, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6bfa18 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bfa18 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bfa18 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bfa18 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b2, 8), (const, 0xe, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bfa18 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bfa1c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bfa1c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006a, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bfa20 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bfa20 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007a, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6bfa28 | 22 |
| expr_45 | ExprNode | None (ram, 0x31ec50, 8), (register, 0x4000, 8), (unique, 0x4a500, 2), (regist... | — | — |
| stmt_46 | StmtNode | assignment | 0x6bfa28 | 23 |
| expr_47 | ExprNode | (register, 0x4028, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bfa28 | 24 |
| expr_49 | ExprNode | (register, 0x4030, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bfa34 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6bfa3c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bfa3c | 27 |
| expr_55 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x932f98, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bfa3c | 28 |
| expr_57 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bfa3c | 29 |
| expr_59 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bfa3c | 30 |
| expr_61 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000012, 8) | — | — |
| stmt_62 | StmtNode | return | 0x6bfa48 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bfa48 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bfa04 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x40, 8) | inferred |
| 1 | 0x6bfa08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6bfa08 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bfa08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6bfa0c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6bfa0c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6bfa0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6bfa10 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x6bfa10 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bfa10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003a, 8), (const, 0x38, 8) | inferred |
| 10 | 0x6bfa14 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x6bfa14 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6bfa14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x3a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004a, 8), (const, 0x3a, 8) | inferred |
| 13 | 0x6bfa18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 14 | 0x6bfa18 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6bfa18 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6bfa18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b2, 8), (const, 0xe, 8) | inferred |
| 17 | 0x6bfa18 | (unique, 0x100000e2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000e2, 8) | (unique, 0xbe00, 8) | inferred |
| 18 | 0x6bfa1c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6bfa1c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006a, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6bfa20 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6bfa20 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007a, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x6bfa28 | (ram, 0x31ec50, 8)((register, 0x4000, 8), (unique, 0x4a500, 2), (register, 0x5000, 4), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x31ec50, 8), (register, 0x4000, 8), (unique, 0x4a500, 2), (r... | inferred |
| 23 | 0x6bfa28 | (register, 0x4028, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 4) | (unique, 0x4bb00, 2) | inferred |
| 24 | 0x6bfa28 | (register, 0x4030, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4030, 4) | (unique, 0x4bb00, 2) | inferred |
| 25 | 0x6bfa34 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x6bfa3c | *((unique, 0x100000d2, 8)) = (unique, 0x100000ea, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x100000ea, 8) | exact |
| 27 | 0x6bfa3c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x932f98, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x932f98, 8) | inferred |
| 28 | 0x6bfa3c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6bfa3c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6bfa3c | (unique, 0x100000ea, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000012, 8) | inferred |
| 31 | 0x6bfa48 | return (unique, 0x100000f2, 8) |  | (const, 0x0, 8), (unique, 0x100000f2, 8) | inferred |
| 32 | 0x6bfa48 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf9f0\n0x6bfa48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf9f0 | 0x6bfa48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf9f0\n0x6bfa4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf9f0 | 0x6bfa4b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCollisionWithPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x31ec50, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000f2 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CEventPedCollisionWithPed_callee["CEventPedCollisionWithPed"]
    Clone -->|"call"| CEventPedCollisionWithPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6bfa04` | No | Yes | operator_new |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x31ec50` | `0x6bfa28` | No | Yes | CEventPedCollisionWithPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87de80` | — | — | INDIRECTION | No | Yes |
| `0x8e7080` | — | — | DATA | No | Yes |
| `0x932fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPlayerCollisionWithPed::Clone | CEventPlayerCollisionWithPed | WRITE | Yes | Yes |

## Class Context: `CEventPlayerCollisionWithPed`

```mermaid
classDiagram
    class CEventPlayerCollisionWithPed {
        CEventPedCollisionWithPed super_CEventPedCollisionWithPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual ~CEventPlayerCollisionWithPed()
        virtual GetEventType()
        virtual Clone()
        virtual 0x0()
        virtual ~CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932f88`
