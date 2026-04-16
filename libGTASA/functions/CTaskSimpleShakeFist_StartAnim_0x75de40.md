# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleShakeFist::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75de40` |
| **Signature** | `void StartAnim(CTaskSimpleShakeFist * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleShakeFist` |
| **Class** | `CTaskSimpleShakeFist` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x75de40` .. `0x75dea3` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:260
DWARF DIE: 105df8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleShakeFist * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75de40
 * Qualified namespace: CTaskSimpleShakeFist
 * Class / struct (namespace): CTaskSimpleShakeFist
 * Signature: void StartAnim(CTaskSimpleShakeFist * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:260
   DWARF DIE: 105df8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleShakeFist * this, CPed * pPed) */

void __thiscall CTaskSimpleShakeFist::StartAnim(CTaskSimpleShakeFist *this,CPed *pPed)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = CAnimManager::BlendAnimation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                      ANIM_STD_PARTIAL_FUCKU,4.0);
  this->m_pAnim = pCVar1;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
  pCVar1->m_bitsFlag = pCVar1->m_bitsFlag | 8;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
  this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 4;
  CAnimBlendAssociation::SetDeleteCallback(this->m_pAnim,FinishAnimShakeFistCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75de4c` | **LOAD** | `(unique, 0x1000007a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75de4c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75de4c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75de4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75de4c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 5 | `0x75de64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x75de68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x75de68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75de6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x75de6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75de78` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 11 | `0x75de7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 12 | `0x75de7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75de80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x75de80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75de84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x75de84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75de88` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 18 | `0x75de8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 19 | `0x75de8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75de90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x75de90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75dea0` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 23 | `0x75dea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x75dea0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x75dea4, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 29 | 132 | 103 |
| this | (register, 0x4000, 8) | ? | — | 65 | 136 | 71 |
| pPed | (register, 0x4008, 8) | ? | — | 128 | 128 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleShakeFist * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75de40 | — |
| stmt_0 | StmtNode | load | 0x75de4c | 0 |
| expr_1 | ExprNode | (unique, 0x1000007a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75de4c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75de4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75de4c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75de4c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_10 | StmtNode | call | 0x75de64 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0,... | — | — |
| stmt_12 | StmtNode | store | 0x75de68 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75de68 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x75de6c | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75de6c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75de78 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_22 | StmtNode | store | 0x75de7c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x75de7c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_26 | StmtNode | load | 0x75de80 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75de80 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x75de84 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75de84 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75de88 | 17 |
| expr_35 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_36 | StmtNode | store | 0x75de8c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x75de8c | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_40 | StmtNode | load | 0x75de90 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75de90 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | call | 0x75dea0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_46 | StmtNode | return | 0x75dea0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75dea0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x75dea4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75de4c | (unique, 0x1000007a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75de4c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x75de4c | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75de4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x20, 8) | inferred |
| 4 | 0x75de4c | (register, 0x4040, 8) = cast((unique, 0x1000007a, 8)) | (register, 0x4040, 8) | (unique, 0x1000007a, 8) | inferred |
| 5 | 0x75de64 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (const, 0x0, 4), (const, 0x90, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x75de68 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x75de68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x75de6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x75de6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 10 | 0x75de78 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 11 | 0x75de7c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 12 | 0x75de7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 13 | 0x75de80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x75de80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x75de84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x75de84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 17 | 0x75de88 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 18 | 0x75de8c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 19 | 0x75de8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 20 | 0x75de90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x75de90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x75dea0 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 23 | 0x75dea0 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x75dea0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x75dea4, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x75dea4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75de40\n0x75dea0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75de40 | 0x75dea0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75de40\n0x75dea3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75de40 | 0x75dea3 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleShakeFist * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x75de64` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x75dea0` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ea0` | — | — | INDIRECTION | No | Yes |
| `0x8ffc78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleShakeFist::StartAnim | CTaskSimpleShakeFist | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleShakeFist`

```mermaid
classDiagram
    class CTaskSimpleShakeFist {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleShakeFist()
        CTaskSimpleShakeFist()
        virtual ~CTaskSimpleShakeFist()
        virtual ~CTaskSimpleShakeFist()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93afb8`
