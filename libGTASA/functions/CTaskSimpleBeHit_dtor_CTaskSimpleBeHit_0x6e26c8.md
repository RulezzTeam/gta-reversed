# Function: `~CTaskSimpleBeHit`

> **Qualified Name:** `CTaskSimpleBeHit::~CTaskSimpleBeHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e26c8` |
| **Signature** | `void ~CTaskSimpleBeHit(CTaskSimpleBeHit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBeHit` |
| **Class** | `CTaskSimpleBeHit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6e26c8` .. `0x6e2733` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4724
DWARF DIE: eacc93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleBeHit(CTaskSimpleBeHit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e26c8
 * Qualified namespace: CTaskSimpleBeHit
 * Class / struct (namespace): CTaskSimpleBeHit
 * Signature: void ~CTaskSimpleBeHit(CTaskSimpleBeHit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleBeHit * | CTaskSimpleBeHit
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4724
   DWARF DIE: eacc93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleBeHit(CTaskSimpleBeHit * this) */

void __thiscall CTaskSimpleBeHit::~CTaskSimpleBeHit(CTaskSimpleBeHit *this)

{
  CPed *this_00;
  CAnimBlendAssociation *pCVar1;
  
                    /* Begin: inline void ~CTaskSimpleBeHit(CTaskSimpleBeHit * this) */
  pCVar1 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleBeHit_00933bb0;
  if (pCVar1 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pCVar1->m_fBlendDelta = -4.0;
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  this_00 = this->m_pAttacker;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pAttacker);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e26dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e26dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e26e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000006e, 8)` | Store value to memory address |
| 3 | `0x6e26e8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x933bb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e26e8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e26e8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e26e8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e26e8` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 8 | `0x6e26ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6e26ec` | **CBRANCH** | `` | `(ram, 0x6e270c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e26f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 11 | `0x6e26f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e26fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6e26fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e2708` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (...` | Direct function call |
| 15 | `0x6e2708` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e2710` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x6e2710` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e2714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6e2714` | **CBRANCH** | `` | `(ram, 0x6e271c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6e2718` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000076, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 21 | `0x6e2718` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x6e2718` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x6e2720` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000086, 8)` | Direct function call |
| 24 | `0x6e2720` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x6e2730` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x6e2730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 64 | 165 | 101 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 157 | 138 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 163 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBeHit * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e26c8 | — |
| block_1 | BlockNode | B1 | 0x6e26f0 | — |
| block_2 | BlockNode | B2 | 0x6e270c | — |
| block_3 | BlockNode | B3 | 0x6e2718 | — |
| block_4 | BlockNode | B4 | 0x6e271c | — |
| stmt_0 | StmtNode | load | 0x6e26dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e26dc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6e26e8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e26e8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x933bb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e26e8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e26e8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e26e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e26e8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e26ec | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e26ec | 9 |
| expr_19 | ExprNode | None (ram, 0x6e270c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6e26f4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e26f4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6e26fc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e26fc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6e2708 | 14 |
| expr_29 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (con... | — | — |
| stmt_30 | StmtNode | assignment | 0x6e2708 | 15 |
| expr_31 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6e2710 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e2710 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e2714 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6e2714 | 19 |
| expr_39 | ExprNode | None (ram, 0x6e271c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x6e2718 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000076, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e2718 | 21 |
| expr_43 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e2718 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6e2720 | 23 |
| expr_47 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000086, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e2720 | 24 |
| expr_49 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6e2730 | 25 |
| expr_51 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6e2730 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e26dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e26dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x6e26e8 | *((unique, 0x10000066, 8)) = (unique, 0x1000006e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | exact |
| 3 | 0x6e26e8 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x933bb0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x933bb0, 8) | inferred |
| 4 | 0x6e26e8 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e26e8 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e26e8 | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e26e8 | (unique, 0x1000006e, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000002e, 8) | inferred |
| 8 | 0x6e26ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e26ec | if ((unique, 0x31600, 1)) goto (ram, 0x6e270c, 1) |  | (ram, 0x6e270c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6e26f4 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 11 | 0x6e26f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 12 | 0x6e26fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6e26fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6e2708 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000026, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8),... | inferred |
| 15 | 0x6e2708 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 16 | 0x6e2710 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x6e2710 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6e2714 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6e2714 | if ((unique, 0x31600, 1)) goto (ram, 0x6e271c, 1) |  | (ram, 0x6e271c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x6e2718 | (ram, 0x32e120, 8)((unique, 0x10000076, 8), (unique, 0x1000007e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000076, 8), (unique, 0x1000007e, 8) | inferred |
| 21 | 0x6e2718 | (unique, 0x10000076, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x6e2718 | (unique, 0x1000007e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x6e2720 | (ram, 0x330470, 8)((unique, 0x10000086, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000086, 8) | inferred |
| 24 | 0x6e2720 | (unique, 0x10000086, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x6e2730 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6e2730 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e26c8\n0x6e26ec"]
    BB1["Block 1\n0x6e26f0\n0x6e2708"]
    BB2["Block 2\n0x6e270c\n0x6e2714"]
    BB3["Block 3\n0x6e2718\n0x6e2718"]
    BB4["Block 4\n0x6e271c\n0x6e2730"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e26c8 | 0x6e26ec | 0 | 2 |
| 1 | 0x6e26f0 | 0x6e2708 | 1 | 1 |
| 2 | 0x6e270c | 0x6e2714 | 2 | 2 |
| 3 | 0x6e2718 | 0x6e2718 | 1 | 1 |
| 4 | 0x6e271c | 0x6e2730 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e26c8\n0x6e26ef"]
    BB1["Block 1\n0x6e26f0\n0x6e270b"]
    BB2["Block 2\n0x6e270c\n0x6e2717"]
    BB3["Block 3\n0x6e2718\n0x6e271b"]
    BB4["Block 4\n0x6e271c\n0x6e2733"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e26c8 | 0x6e26ef | 10 |
| 1 | 0x6e26f0 | 0x6e270b | 7 |
| 2 | 0x6e270c | 0x6e2717 | 3 |
| 3 | 0x6e2718 | 0x6e271b | 1 |
| 4 | 0x6e271c | 0x6e2733 | 6 |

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
| parameter | this | CTaskSimpleBeHit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000066, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleBeHit["~CTaskSimpleBeHit"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleBeHit -->|"call"| SetFinishCallback_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleBeHit -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleBeHit -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleBeHit -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e2708` | No | Yes | SetFinishCallback |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e2718` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6e2720` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6e2730` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eef8` | — | — | INDIRECTION | No | Yes |
| `0x8eb640` | — | — | DATA | No | Yes |
| `0x933bb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHit`

```mermaid
classDiagram
    class CTaskSimpleBeHit {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        bool m_bIsFinished
        bool m_bAnimAdded
        AnimationId m_nAnimId
        CTaskSimpleBeHit()
        CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ba0`
