# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleTurn180::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2c40` |
| **Signature** | `bool ProcessPed(CTaskSimpleTurn180 * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleTurn180` |
| **Class** | `CTaskSimpleTurn180` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6f2c40` .. `0x6f2cab` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2198
DWARF DIE: eda5cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleTurn180 * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2c40
 * Qualified namespace: CTaskSimpleTurn180
 * Class / struct (namespace): CTaskSimpleTurn180
 * Signature: bool ProcessPed(CTaskSimpleTurn180 * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreHeadingRate @ 0x328f50 | CPed
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: RpClump * | RpClump
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleTurn180 * | CTaskSimpleTurn180
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:2198
   DWARF DIE: eda5cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleTurn180 * this, CPed * pPed) */

bool __thiscall CTaskSimpleTurn180::ProcessPed(CTaskSimpleTurn180 *this,CPed *pPed)

{
  bool bVar1;
  RpClump *pClump;
  CAnimBlendAssociation *this_00;
  
  if (this->m_bIsFinished == false) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleTurn180 * this, CPed * pPed) */
      pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      pPed->m_fHeadingChangeRate = 0.0;
      this_00 = CAnimManager::BlendAnimation(pClump,ANIM_STD_PED,ANIM_STD_TURN180,4.0);
      this->m_pAnim = this_00;
      CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimTurn180CB,this);
    }
    bVar1 = false;
  }
  else {
    CPed::RestoreHeadingRate(pPed);
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2c50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f2c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2c54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6f2c54` | **CBRANCH** | `` | `(ram, 0x6f2c68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f2c5c` | **CALL** | `` | `(ram, 0x328f50, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x6f2c60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x6f2c64` | **BRANCH** | `` | `(ram, 0x6f2ca0, 1)` | Unconditional jump to target address |
| 7 | `0x6f2c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f2c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f2c6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x6f2c6c` | **CBRANCH** | `` | `(ram, 0x6f2c9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f2c70` | **LOAD** | `(unique, 0x1000006c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6f2c70` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f2c70` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f2c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f2c70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 16 | `0x6f2c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x6f2c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6cc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f2c84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 19 | `0x6f2c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x6f2c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f2c98` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 22 | `0x6f2c98` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x6f2cf0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f2c9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x6f2ca0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6f2ca8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x6f2ca8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 56 | 64 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 107 | 179 | 72 |
| bVar1 | (register, 0x4000, 1) | ? | — | 177 | 179 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 178 | 179 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 56 | 190 | 134 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 185 | 161 |
| this | (register, 0x4000, 8) | ? | — | 64 | 186 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleTurn180 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6f2ca0 | COPY@0x6f2ca8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2c40 | — |
| block_1 | BlockNode | B1 | 0x6f2c68 | — |
| block_2 | BlockNode | B2 | 0x6f2c70 | — |
| block_3 | BlockNode | B3 | 0x6f2c9c | — |
| block_4 | BlockNode | B4 | 0x6f2c58 | — |
| block_5 | BlockNode | B5 | 0x6f2ca0 | — |
| stmt_0 | StmtNode | load | 0x6f2c50 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2c50 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f2c54 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6f2c54 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f2c68, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f2c5c | 4 |
| expr_9 | ExprNode | None (ram, 0x328f50, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f2c60 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6f2c64 | 6 |
| expr_13 | ExprNode | None (ram, 0x6f2ca0, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6f2c68 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f2c68 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f2c6c | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f2c6c | 10 |
| expr_21 | ExprNode | None (ram, 0x6f2c9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6f2c70 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f2c70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f2c70 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f2c70 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f2c70 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6f2c74 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f2c74 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6cc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6f2c84 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_38 | StmtNode | store | 0x6f2c88 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f2c88 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6f2c98 | 21 |
| expr_43 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (reg... | — | — |
| stmt_44 | StmtNode | assignment | 0x6f2c98 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x6f2cf0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f2c9c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f2ca0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | return | 0x6f2ca8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f2ca8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2c50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f2c50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6f2c54 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6f2c54 | if ((unique, 0x31500, 1)) goto (ram, 0x6f2c68, 1) |  | (ram, 0x6f2c68, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6f2c5c | (ram, 0x328f50, 8)((register, 0x4008, 8)) |  | (ram, 0x328f50, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x6f2c60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x6f2c64 | branch((ram, 0x6f2ca0, 1)) |  | (ram, 0x6f2ca0, 1) | inferred |
| 7 | 0x6f2c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f2c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6f2c6c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f2c6c | if ((unique, 0x31400, 1)) goto (ram, 0x6f2c9c, 1) |  | (ram, 0x6f2c9c, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x6f2c70 | (unique, 0x1000006c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6f2c70 | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f2c70 | (unique, 0x10000054, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f2c70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6f2c70 | (register, 0x4000, 8) = cast((unique, 0x1000006c, 8)) | (register, 0x4000, 8) | (unique, 0x1000006c, 8) | inferred |
| 16 | 0x6f2c74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x6f2c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6cc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6cc, 8) | inferred |
| 18 | 0x6f2c84 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x88, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 19 | 0x6f2c88 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 20 | 0x6f2c88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6f2c98 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 22 | 0x6f2c98 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x6f2cf0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x6f2cf0, 8) | inferred |
| 23 | 0x6f2c9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x6f2ca0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x6f2ca8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x6f2ca8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2c40\n0x6f2c54"]
    BB1["Block 1\n0x6f2c68\n0x6f2c6c"]
    BB2["Block 2\n0x6f2c70\n0x6f2c98"]
    BB3["Block 3\n0x6f2c9c\n0x6f2c9c"]
    BB4["Block 4\n0x6f2c58\n0x6f2c64"]
    BB5["Block 5\n0x6f2ca0\n0x6f2ca8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2c40 | 0x6f2c54 | 0 | 2 |
| 1 | 0x6f2c68 | 0x6f2c6c | 1 | 2 |
| 2 | 0x6f2c70 | 0x6f2c98 | 1 | 1 |
| 3 | 0x6f2c9c | 0x6f2c9c | 2 | 1 |
| 4 | 0x6f2c58 | 0x6f2c64 | 1 | 1 |
| 5 | 0x6f2ca0 | 0x6f2ca8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2c40\n0x6f2c57"]
    BB1["Block 1\n0x6f2c58\n0x6f2c67"]
    BB2["Block 2\n0x6f2c68\n0x6f2c6f"]
    BB3["Block 3\n0x6f2c70\n0x6f2c9b"]
    BB4["Block 4\n0x6f2c9c\n0x6f2c9f"]
    BB5["Block 5\n0x6f2ca0\n0x6f2cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2c40 | 0x6f2c57 | 6 |
| 1 | 0x6f2c58 | 0x6f2c67 | 4 |
| 2 | 0x6f2c68 | 0x6f2c6f | 2 |
| 3 | 0x6f2c70 | 0x6f2c9b | 11 |
| 4 | 0x6f2c9c | 0x6f2c9f | 1 |
| 5 | 0x6f2ca0 | 0x6f2cab | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleTurn180 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328f50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    ProcessPed -->|"call"| RestoreHeadingRate_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x6f2c5c` | No | Yes | RestoreHeadingRate |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f2c84` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f2c98` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f8a8` | — | — | INDIRECTION | No | Yes |
| `0x8ede30` | — | — | DATA | No | Yes |
| `0x934c68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleTurn180::ProcessPed | CTaskSimpleTurn180 | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTurn180`

```mermaid
classDiagram
    class CTaskSimpleTurn180 {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTurn180()
        CTaskSimpleTurn180()
        virtual ~CTaskSimpleTurn180()
        virtual ~CTaskSimpleTurn180()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934c10`
