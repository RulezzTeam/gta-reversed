# Function: `CEventKnockOffBike`

> **Qualified Name:** `CEventKnockOffBike::CEventKnockOffBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548600` |
| **Signature** | `void CEventKnockOffBike(CEventKnockOffBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x548600` .. `0x54863f` |

## Function Metadata

**Comment:**

Events.cpp:5150
DWARF DIE: 7b94d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventKnockOffBike(CEventKnockOffBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548600
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void CEventKnockOffBike(CEventKnockOffBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5150
   DWARF DIE: 7b94d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventKnockOffBike(CEventKnockOffBike * this) */

void __thiscall CEventKnockOffBike::CEventKnockOffBike(CEventKnockOffBike *this)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  this->m_fCollisionImpulse = 0.0;
  this->m_fPedDamage = 0.0;
  this->m_nDownTime = 0;
  this->m_pDraggingPed = (CPed *)0x0;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventKnockOffBike_0092dcb8;
  this->m_nDirn = '\0';
  this->m_eWeaponUsed = '\0';
  this->m_nExitDoor = '\0';
  this->m_pVehicle = (CVehicle *)0x0;
  this->field_0x41 = this->field_0x41 & 0xfe;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x548600` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x548600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x548604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x548604` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x548604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x548610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x548610` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x548610` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x548610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x548614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x548614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x548618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x548618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x548620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x100000a8, 8)` | Store value to memory address |
| 15 | `0x548620` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92dcb8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x548620` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x548620` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x548620` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 19 | `0x548624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x548624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x548628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x548628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54862c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x54862c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54862c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54862c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x548630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x548630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x548634` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 30 | `0x548638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 31 | `0x548638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54863c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 63 | 83 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventKnockOffBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 13

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548600 | — |
| stmt_0 | StmtNode | store | 0x548600 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x548600 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x548600 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x548604 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x548604 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x548604 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x548610 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x548610 | 7 |
| expr_15 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x548610 | 8 |
| expr_17 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x548610 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x548614 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x548614 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | store | 0x548618 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x548618 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | store | 0x548620 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x548620 | 15 |
| expr_31 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92dcb8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x548620 | 16 |
| expr_33 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x548620 | 17 |
| expr_35 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x548620 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x548624 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x548624 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_42 | StmtNode | store | 0x548628 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x548628 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | store | 0x54862c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54862c | 24 |
| expr_49 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54862c | 25 |
| expr_51 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_52 | StmtNode | store | 0x54862c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x548630 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x548630 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x548634 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_60 | StmtNode | store | 0x548638 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x548638 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_64 | StmtNode | return | 0x54863c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548600 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x548600 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x548600 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x548604 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x548604 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x548604 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0xc, 8) | inferred |
| 6 | 0x548610 | *((unique, 0x10000088, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | exact |
| 7 | 0x548610 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x548610 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x548610 | *((unique, 0x10000090, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | exact |
| 10 | 0x548614 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x548614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x548618 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x548618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x548620 | *((unique, 0x10000080, 8)) = (unique, 0x100000a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x100000a8, 8) | exact |
| 15 | 0x548620 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92dcb8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92dcb8, 8) | inferred |
| 16 | 0x548620 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x548620 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x548620 | (unique, 0x100000a8, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000000, 8) | inferred |
| 19 | 0x548624 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x548624 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 21 | 0x548628 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x548628 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 23 | 0x54862c | *((unique, 0x10000098, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1) | exact |
| 24 | 0x54862c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 25 | 0x54862c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 26 | 0x54862c | *((unique, 0x100000a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | exact |
| 27 | 0x548630 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x548630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 29 | 0x548634 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 30 | 0x548638 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 31 | 0x548638 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 32 | 0x54863c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x548600\n0x54863c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548600 | 0x54863c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x548600\n0x54863f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548600 | 0x54863f | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventKnockOffBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventKnockOffBike["CEventKnockOffBike"]
    CEventKnockOffBike_caller["CEventKnockOffBike"]
    CEventKnockOffBike_caller --> CEventKnockOffBike
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x328410` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9452b8` | — | — | DATA | No | Yes |
| `0x32841c` | CEventKnockOffBike::CEventKnockOffBike | CEventKnockOffBike | COMPUTED_CALL | Yes | Yes |
| `0x8745c8` | — | — | INDIRECTION | No | Yes |
| `0x8bfc90` | — | — | DATA | No | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
