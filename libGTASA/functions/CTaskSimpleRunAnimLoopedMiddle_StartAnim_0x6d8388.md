# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleRunAnimLoopedMiddle::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8388` |
| **Signature** | `void StartAnim(CTaskSimpleRunAnimLoopedMiddle * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Class** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6d8388` .. `0x6d83df` |

## Function Metadata

**Comment:**

TaskAnims.cpp:513
DWARF DIE: e881d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleRunAnimLoopedMiddle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8388
 * Qualified namespace: CTaskSimpleRunAnimLoopedMiddle
 * Class / struct (namespace): CTaskSimpleRunAnimLoopedMiddle
 * Signature: void StartAnim(CTaskSimpleRunAnimLoopedMiddle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x325ee0 | CAnimManager
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleRunAnimLoopedMiddle * | CTaskSimpleRunAnimLoopedMiddle
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Struct "CTaskSimpleRunAnimLoopedMiddle": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:513
   DWARF DIE: e881d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleRunAnimLoopedMiddle * this, CPed * pPed) */

void __thiscall
CTaskSimpleRunAnimLoopedMiddle::StartAnim(CTaskSimpleRunAnimLoopedMiddle *this,CPed *pPed)

{
  RpClump *pClump;
  CAnimBlendAssociation *this_00;
  
  pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
  if (this->m_pAnimHierarchy == (CAnimBlendHierarchy *)0x0) {
    this_00 = CAnimManager::BlendAnimation
                        (pClump,*(AssocGroupId *)&(this->super_CTaskSimpleAnim).field_0x1c,
                         this->m_animID,this->m_fBlendDelta);
  }
  else {
    this_00 = CAnimManager::BlendAnimation
                        (pClump,this->m_pAnimHierarchy,this->m_flags,this->m_fBlendDelta);
  }
  (this->super_CTaskSimpleAnim).m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,CTaskSimpleAnim::FinishRunAnimCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d839c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d839c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d83a0` | **LOAD** | `(unique, 0x100000a3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d83a0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d83a0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d83a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d83a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 7 | `0x6d83a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x6d83a4` | **CBRANCH** | `` | `(ram, 0x6d83b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d83a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6d83a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d83ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d83ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d83b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 14 | `0x6d83b4` | **BRANCH** | `` | `(ram, 0x6d83c4, 1)` | Unconditional jump to target address |
| 15 | `0x6d83b8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 16 | `0x6d83b8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 17 | `0x6d83b8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d83b8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d83b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d83b8` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 21 | `0x6d83bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6d83bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d83c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 24 | `0x6d83c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6d83cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x6d83cc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d83cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d83dc` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (...` | Direct function call |
| 29 | `0x6d83dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x6d83dc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 164 | 113 |
| pPed | (register, 0x4008, 8) | ? | — | 156 | 156 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 100 | 60 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 100 | 66 |
| this_00 | (register, 0x4000, 8) | ? | — | 68 | 100 | 32 |
| pClump | (register, 0x4000, 8) | ? | — | 34 | 171 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunAnimLoopedMiddle * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6d83c4 | STORE@0x6d83cc, CALL@0x6d83dc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8388 | — |
| block_1 | BlockNode | B1 | 0x6d83b8 | — |
| block_2 | BlockNode | B2 | 0x6d83a8 | — |
| block_3 | BlockNode | B3 | 0x6d83c4 | — |
| stmt_0 | StmtNode | load | 0x6d839c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d839c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d83a0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d83a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d83a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d83a0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d83a0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d83a4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6d83a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6d83b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6d83a8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d83a8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6d83ac | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d83ac | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6d83b0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | branch | 0x6d83b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d83c4, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6d83b8 | 15 |
| expr_31 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6d83b8 | 16 |
| expr_33 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d83b8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d83b8 | 18 |
| expr_37 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d83b8 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004b, 8), (const, 0x1c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d83b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6d83bc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d83bc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6d83c0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_48 | StmtNode | assignment | 0x6d83c4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6d83cc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d83cc | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d83cc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006b, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6d83dc | 28 |
| expr_57 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (reg... | — | — |
| stmt_58 | StmtNode | return | 0x6d83dc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d83dc | 30 |
| expr_61 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d839c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d839c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x6d83a0 | (unique, 0x100000a3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d83a0 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d83a0 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d83a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6d83a0 | (register, 0x4000, 8) = cast((unique, 0x100000a3, 8)) | (register, 0x4000, 8) | (unique, 0x100000a3, 8) | inferred |
| 7 | 0x6d83a4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d83a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d83b8, 1) |  | (ram, 0x6d83b8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6d83a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6d83a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 11 | 0x6d83ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d83ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 13 | 0x6d83b0 | (register, 0x4000, 8) = (ram, 0x325ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 14 | 0x6d83b4 | branch((ram, 0x6d83c4, 1)) |  | (ram, 0x6d83c4, 1) | inferred |
| 15 | 0x6d83b8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 16 | 0x6d83b8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 17 | 0x6d83b8 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d83b8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6d83b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004b, 8), (const, 0x1c, 8) | inferred |
| 20 | 0x6d83b8 | (unique, 0x100000ab, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000ab, 8) | (unique, 0xef00, 8) | inferred |
| 21 | 0x6d83bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6d83bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 23 | 0x6d83c0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 24 | 0x6d83c4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6d83cc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 26 | 0x6d83cc | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d83cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006b, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6d83dc | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8),... | inferred |
| 29 | 0x6d83dc | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x6d83dc | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8388\n0x6d83a4"]
    BB1["Block 1\n0x6d83b8\n0x6d83c0"]
    BB2["Block 2\n0x6d83a8\n0x6d83b4"]
    BB3["Block 3\n0x6d83c4\n0x6d83dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8388 | 0x6d83a4 | 0 | 2 |
| 1 | 0x6d83b8 | 0x6d83c0 | 1 | 1 |
| 2 | 0x6d83a8 | 0x6d83b4 | 1 | 1 |
| 3 | 0x6d83c4 | 0x6d83dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8388\n0x6d83a7"]
    BB1["Block 1\n0x6d83a8\n0x6d83b7"]
    BB2["Block 2\n0x6d83b8\n0x6d83c3"]
    BB3["Block 3\n0x6d83c4\n0x6d83df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8388 | 0x6d83a7 | 8 |
| 1 | 0x6d83a8 | 0x6d83b7 | 4 |
| 2 | 0x6d83b8 | 0x6d83c3 | 3 |
| 3 | 0x6d83c4 | 0x6d83df | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunAnimLoopedMiddle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325ee0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x325ee0` | `0x6d83b0` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d83c0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d83dc` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb10` | — | — | INDIRECTION | No | Yes |
| `0x8ea4f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleRunAnimLoopedMiddle::StartAnim | CTaskSimpleRunAnimLoopedMiddle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunAnimLoopedMiddle`

```mermaid
classDiagram
    class CTaskSimpleRunAnimLoopedMiddle {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        int32 m_flags
        char[24] m_animName
        CTaskSimpleRunAnimLoopedMiddle()
        CTaskSimpleRunAnimLoopedMiddle()
        virtual ProcessPed()
        StartAnim()
        virtual ~CTaskSimpleRunAnimLoopedMiddle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9336b0`
