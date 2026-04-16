# Function: `CEventPotentialWalkIntoPed`

> **Qualified Name:** `CEventPotentialWalkIntoPed::CEventPotentialWalkIntoPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546e5c` |
| **Signature** | `void CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoPed` |
| **Class** | `CEventPotentialWalkIntoPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x546e5c` .. `0x546ea3` |

## Function Metadata

**Comment:**

Events.cpp:3997
DWARF DIE: 7b6406
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546e5c
 * Qualified namespace: CEventPotentialWalkIntoPed
 * Class / struct (namespace): CEventPotentialWalkIntoPed
 * Signature: void CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: undefined8 | undefined8
 * TYPE: CEventPotentialWalkIntoPed * | CEventPotentialWalkIntoPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoPed": ignoring overlapping field "m_vTarget" */
/* Events.cpp:3997
   DWARF DIE: 7b6406
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed * this, CPed
   * pOtherPed, CVector * vTarget, int iMoveState) */

void __thiscall
CEventPotentialWalkIntoPed::CEventPotentialWalkIntoPed
          (CEventPotentialWalkIntoPed *this,CPed *pOtherPed,CVector *vTarget,int iMoveState)

{
  RwReal RVar1;
  undefined8 uVar2;
  
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPotentialWalkIntoPed_0092d4d0;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  RVar1 = (vTarget->super_RwV3d).z;
  uVar2 = *(undefined8 *)&vTarget->super_RwV3d;
  this->m_pOtherPed = pOtherPed;
  *(RwReal *)&this->field_0x1c = RVar1;
  *(undefined8 *)&(this->super_CEventEditableResponse).field_0x14 = uVar2;
  this->m_iMoveState = iMoveState;
  CEntity::RegisterReference((CEntity *)pOtherPed,(CEntity **)&this->m_pOtherPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x546e64` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x546e64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000011, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x546e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x10000101, 8)` | Store value to memory address |
| 4 | `0x546e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x546e80` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92d4d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x546e80` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x546e80` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x546e80` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x546e80` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x546e80` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x546e80` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x546e80` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x546e80` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x546e80` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x546e80` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x546e80` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x546e80` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x546e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x546e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x546e80` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 21 | `0x546e80` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 22 | `0x546e84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x546e84` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x546e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x546e88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 26 | `0x546e88` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x546e88` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 28 | `0x546e8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 29 | `0x546e8c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x546e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x546e94` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x546e94` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 33 | `0x546e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x4050, 8)` | Store value to memory address |
| 34 | `0x546e98` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x546e98` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000061, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x546e98` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x546e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 38 | `0x546e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x546ea0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000129, 8), (unique, 0x10000131, 8)` | Direct function call |
| 40 | `0x546ea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x546ea0` | **CAST** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x546ea0` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4018, 4) | ? | — | 43 | 43 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 74 | 76 | 2 |
| uVar2 | (register, 0x4050, 8) | ? | — | 31 | 41 | 10 |
| this | (register, 0x4000, 8) | ? | — | 69 | 96 | 27 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 28 | 38 | 10 |
| pOtherPed | (register, 0x4008, 8) | ? | — | 34 | 106 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| vTarget | CVector * | 1 |
| this | CEventPotentialWalkIntoPed * | 1 |
| pOtherPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546e5c | — |
| stmt_0 | StmtNode | store | 0x546e64 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x546e64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x546e64 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000011, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x546e80 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x10000101, 8) | — | — |
| stmt_8 | StmtNode | store | 0x546e80 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x546e80 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92d4d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x546e80 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546e80 | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546e80 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x546e80 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x546e80 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x546e80 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x546e80 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x546e80 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546e80 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x546e80 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x546e80 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x546e80 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x546e80 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x546e80 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x546e80 | 20 |
| expr_41 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000009, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x546e80 | 21 |
| expr_43 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_44 | StmtNode | load | 0x546e84 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x546e84 | 23 |
| expr_47 | ExprNode | (unique, 0x10000039, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x546e84 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x546e88 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x546e88 | 26 |
| expr_53 | ExprNode | (unique, 0x10000049, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x546e88 | 27 |
| expr_55 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000049, 8) | — | — |
| stmt_56 | StmtNode | store | 0x546e8c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x546e8c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | store | 0x546e94 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x546e94 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x546e94 | 32 |
| expr_65 | ExprNode | (unique, 0x10000119, 8) (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | store | 0x546e98 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x4050, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x546e98 | 34 |
| expr_69 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x546e98 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000061, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x546e98 | 36 |
| expr_73 | ExprNode | (unique, 0x10000121, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | store | 0x546e9c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x546e9c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | call | 0x546ea0 | 39 |
| expr_79 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000129, 8), (unique, 0x10000131, 8) | — | — |
| stmt_80 | StmtNode | return | 0x546ea0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x546ea0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x546ea0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546e64 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x546e64 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x546e64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000011, 8), (const, 0x10, 8) | inferred |
| 3 | 0x546e80 | *((unique, 0x100000a9, 8)) = (unique, 0x10000101, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x10000101, 8) | exact |
| 4 | 0x546e80 | *((unique, 0x100000c9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | exact |
| 5 | 0x546e80 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92d4d0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92d4d0, 8) | inferred |
| 6 | 0x546e80 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x546e80 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 8 | 0x546e80 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 9 | 0x546e80 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x546e80 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 11 | 0x546e80 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x546e80 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x546e80 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 14 | 0x546e80 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0xc, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0xc, 8) | inferred |
| 15 | 0x546e80 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x546e80 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 17 | 0x546e80 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0xd, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0xd, 8) | inferred |
| 18 | 0x546e80 | *((unique, 0x100000e1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 1) | exact |
| 19 | 0x546e80 | *((unique, 0x10000109, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0xc801, 3) | exact |
| 20 | 0x546e80 | (unique, 0x10000101, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000009, 8) | inferred |
| 21 | 0x546e80 | (unique, 0x10000109, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000f9, 8) | inferred |
| 22 | 0x546e84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x546e84 | (unique, 0x10000039, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x546e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 25 | 0x546e88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 26 | 0x546e88 | (unique, 0x10000049, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x546e88 | (unique, 0x10000111, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000049, 8) | inferred |
| 28 | 0x546e8c | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 29 | 0x546e8c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x546e94 | *((unique, 0x10000119, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x546e94 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 32 | 0x546e94 | (unique, 0x10000119, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000119, 8) | (unique, 0xcb00, 8) | inferred |
| 33 | 0x546e98 | *((unique, 0x10000121, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x4050, 8) | exact |
| 34 | 0x546e98 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x546e98 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x14, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000061, 8), (const, 0x14, 8) | inferred |
| 36 | 0x546e98 | (unique, 0x10000121, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000121, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x546e9c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 38 | 0x546e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x546ea0 | (ram, 0x325aa0, 8)((unique, 0x10000129, 8), (unique, 0x10000131, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000129, 8), (unique, 0x10000131, 8) | inferred |
| 40 | 0x546ea0 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x546ea0 | (unique, 0x10000129, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x546ea0 | (unique, 0x10000131, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x546e5c\n0x546ea0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546e5c | 0x546ea0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x546e5c\n0x546ea3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546e5c | 0x546ea3 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | vTarget | CVector * |
| parameter | this | CEventPotentialWalkIntoPed * |
| parameter | pOtherPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPotentialWalkIntoPed["CEventPotentialWalkIntoPed"]
    CEventPotentialWalkIntoPed_caller["CEventPotentialWalkIntoPed"]
    CEventPotentialWalkIntoPed_caller --> CEventPotentialWalkIntoPed
    RegisterReference_callee["RegisterReference"]
    CEventPotentialWalkIntoPed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventPotentialWalkIntoPed` | `CEventPotentialWalkIntoPed` | `0x31d3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x546ea0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa98` | — | — | DATA | No | Yes |
| `0x31d3dc` | CEventPotentialWalkIntoPed::CEventPotentialWalkIntoPed | CEventPotentialWalkIntoPed | COMPUTED_CALL | Yes | Yes |
| `0x874410` | — | — | INDIRECTION | No | Yes |
| `0x8bf658` | — | — | DATA | No | Yes |

## Class Context: `CEventPotentialWalkIntoPed`

```mermaid
classDiagram
    class CEventPotentialWalkIntoPed {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vTarget
        CPed * m_pOtherPed
        int m_iMoveState
        undefined ?
        ~CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d4c0`
