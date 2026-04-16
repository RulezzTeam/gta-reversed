# Function: `CEventPedEnteredMyVehicle`

> **Qualified Name:** `CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54726c` |
| **Signature** | `void CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this, CPed * pPedThatEnteredVehicle, CVehicle * pVehicle, int iTargetDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedEnteredMyVehicle` |
| **Class** | `CEventPedEnteredMyVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x54726c` .. `0x5472cb` |

## Function Metadata

**Comment:**

Events.cpp:4135
DWARF DIE: 7b6d81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this, CPed * pPedThatEnteredVehicle, CVehicle * pVehicle, int iTargetDoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54726c
 * Qualified namespace: CEventPedEnteredMyVehicle
 * Class / struct (namespace): CEventPedEnteredMyVehicle
 * Signature: void CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this, CPed * pPedThatEnteredVehicle, CVehicle * pVehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEventPedEnteredMyVehicle * | CEventPedEnteredMyVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4135
   DWARF DIE: 7b6d81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this, CPed *
   pPedThatEnteredVehicle, CVehicle * pVehicle, int iTargetDoor) */

void __thiscall
CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle
          (CEventPedEnteredMyVehicle *this,CPed *pPedThatEnteredVehicle,CVehicle *pVehicle,
          int iTargetDoor)

{
  CVehicle **ppAddress;
  
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPedEnteredMyVehicle_0092d608;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pPedThatEnteredVehicle = pPedThatEnteredVehicle;
  ppAddress = &this->m_pVehicle;
  *ppAddress = pVehicle;
  this->m_iTargetDoor = iTargetDoor;
  CEntity::RegisterReference
            ((CEntity *)pPedThatEnteredVehicle,(CEntity **)&this->m_pPedThatEnteredVehicle);
  CEntity::RegisterReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54728c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x54728c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54728c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x547298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 4 | `0x547298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x547298` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92d608, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x547298` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x547298` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x547298` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x547298` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x547298` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x547298` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x547298` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x547298` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x547298` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x547298` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x547298` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x547298` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x547298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x547298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x547298` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 21 | `0x547298` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 22 | `0x5472a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x5472a0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5472a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8)` | Store value to memory address |
| 25 | `0x5472a4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5472a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 27 | `0x5472a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5472b4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000e2, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 29 | `0x5472b4` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x5472b4` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 31 | `0x5472b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 32 | `0x5472c8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | Direct function call |
| 33 | `0x5472c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x5472c8` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x5472c8` | **CAST** | `(unique, 0x100000fa, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4010, 8) | ? | — | 48 | 48 | 0 |
| pPedThatEnteredVehicle | (register, 0x4008, 8) | ? | — | 45 | 136 | 91 |
| ppAddress | (register, 0x4098, 8) | ? | — | 48 | 139 | 91 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 50 | 50 | 0 |
| this | (register, 0x4000, 8) | ? | — | 109 | 129 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pPedThatEnteredVehicle | CPed * | 1 |
| iTargetDoor | int | 1 |
| this | CEventPedEnteredMyVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54726c | — |
| stmt_0 | StmtNode | store | 0x54728c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x54728c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54728c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x547298 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_8 | StmtNode | store | 0x547298 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x547298 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92d608, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x547298 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x547298 | 7 |
| expr_15 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x547298 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x547298 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x547298 | 10 |
| expr_21 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x547298 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x547298 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x547298 | 13 |
| expr_27 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x547298 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x547298 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x547298 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x547298 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x547298 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x547298 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x547298 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x547298 | 21 |
| expr_43 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5472a0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5472a0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5472a4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5472a4 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5472a8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5472a8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5472b4 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000e2, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5472b4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5472b4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5472b8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5472c8 | 32 |
| expr_65 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_66 | StmtNode | return | 0x5472c8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5472c8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5472c8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4098, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54728c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x54728c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54728c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 3 | 0x547298 | *((unique, 0x1000007a, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x100000d2, 8) | exact |
| 4 | 0x547298 | *((unique, 0x1000009a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | exact |
| 5 | 0x547298 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92d608, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92d608, 8) | inferred |
| 6 | 0x547298 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x547298 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x547298 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 9 | 0x547298 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x547298 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x547298 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 12 | 0x547298 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x547298 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 14 | 0x547298 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0xc, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0xc, 8) | inferred |
| 15 | 0x547298 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x547298 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 17 | 0x547298 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0xd, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0xd, 8) | inferred |
| 18 | 0x547298 | *((unique, 0x100000b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | exact |
| 19 | 0x547298 | *((unique, 0x100000da, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0xc801, 3) | exact |
| 20 | 0x547298 | (unique, 0x100000d2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000012, 8) | inferred |
| 21 | 0x547298 | (unique, 0x100000da, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000ca, 8) | inferred |
| 22 | 0x5472a0 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 23 | 0x5472a0 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x5472a4 | *((register, 0x4098, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8) | exact |
| 25 | 0x5472a4 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x5472a8 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 27 | 0x5472a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x5472b4 | (ram, 0x325aa0, 8)((unique, 0x100000e2, 8), (unique, 0x100000ea, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000e2, 8), (unique, 0x100000ea, 8) | inferred |
| 29 | 0x5472b4 | (unique, 0x100000e2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e2, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x5472b4 | (unique, 0x100000ea, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8) | inferred |
| 31 | 0x5472b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 32 | 0x5472c8 | (ram, 0x325aa0, 8)((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 33 | 0x5472c8 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x5472c8 | (unique, 0x100000f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x5472c8 | (unique, 0x100000fa, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000fa, 8) | (register, 0x4098, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54726c\n0x5472c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54726c | 0x5472c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54726c\n0x5472cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54726c | 0x5472cb | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pPedThatEnteredVehicle | CPed * |
| parameter | iTargetDoor | int |
| parameter | this | CEventPedEnteredMyVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPedEnteredMyVehicle["CEventPedEnteredMyVehicle"]
    CEventPedEnteredMyVehicle_caller["CEventPedEnteredMyVehicle"]
    CEventPedEnteredMyVehicle_caller --> CEventPedEnteredMyVehicle
    RegisterReference_callee["RegisterReference"]
    CEventPedEnteredMyVehicle -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CEventPedEnteredMyVehicle -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventPedEnteredMyVehicle` | `CEventPedEnteredMyVehicle` | `0x322a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5472b4` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5472c8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425c8` | — | — | DATA | No | Yes |
| `0x322a3c` | CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | COMPUTED_CALL | Yes | Yes |
| `0x874450` | — | — | INDIRECTION | No | Yes |
| `0x8bf750` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | WRITE | Yes | Yes |

## Class Context: `CEventPedEnteredMyVehicle`

```mermaid
classDiagram
    class CEventPedEnteredMyVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPedThatEnteredVehicle
        CVehicle * m_pVehicle
        int m_iTargetDoor
        CEventPedEnteredMyVehicle()
        ~CEventPedEnteredMyVehicle()
        CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d5f8`
