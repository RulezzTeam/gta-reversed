# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleEvasiveStep::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b69c` |
| **Signature** | `void StartAnim(CTaskSimpleEvasiveStep * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleEvasiveStep` |
| **Class** | `CTaskSimpleEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x71b69c` .. `0x71b6f3` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:194
DWARF DIE: f500de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleEvasiveStep * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b69c
 * Qualified namespace: CTaskSimpleEvasiveStep
 * Class / struct (namespace): CTaskSimpleEvasiveStep
 * Signature: void StartAnim(CTaskSimpleEvasiveStep * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleEvasiveStep * | CTaskSimpleEvasiveStep
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:194
   DWARF DIE: f500de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleEvasiveStep * this, CPed * pPed) */

void __thiscall CTaskSimpleEvasiveStep::StartAnim(CTaskSimpleEvasiveStep *this,CPed *pPed)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = CAnimManager::BlendAnimation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                      ANIM_STD_EVADE_STEP,8.0);
  this->m_pAnim = pCVar1;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
  pCVar1->m_bitsFlag = pCVar1->m_bitsFlag & 0xfffb;
  CAnimBlendAssociation::SetFinishCallback(this->m_pAnim,FinishAnimEvasiveStepCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b6a8` | **LOAD** | `(unique, 0x10000062, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71b6a8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71b6a8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71b6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71b6a8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 5 | `0x71b6c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x71b6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x71b6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71b6c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x71b6c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71b6d8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 11 | `0x71b6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 12 | `0x71b6dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71b6e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x71b6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71b6f0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 16 | `0x71b6f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x71b6f0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x71b6f4, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 58 | 120 | 62 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 31 | 119 | 88 |
| pPed | (register, 0x4008, 8) | ? | — | 115 | 115 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleEvasiveStep * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b69c | — |
| stmt_0 | StmtNode | load | 0x71b6a8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000062, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71b6a8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71b6a8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71b6a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b6a8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000062, 8) | — | — |
| stmt_10 | StmtNode | call | 0x71b6c0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0,... | — | — |
| stmt_12 | StmtNode | store | 0x71b6c4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b6c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x71b6c8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71b6c8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71b6d8 | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffb, 2) | — | — |
| stmt_22 | StmtNode | store | 0x71b6dc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x71b6dc | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71b6e0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71b6e0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | call | 0x71b6f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_32 | StmtNode | return | 0x71b6f0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71b6f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x71b6f4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b6a8 | (unique, 0x10000062, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000062, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71b6a8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71b6a8 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71b6a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x20, 8) | inferred |
| 4 | 0x71b6a8 | (register, 0x4040, 8) = cast((unique, 0x10000062, 8)) | (register, 0x4040, 8) | (unique, 0x10000062, 8) | inferred |
| 5 | 0x71b6c0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (const, 0x0, 4), (const, 0x7e, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x71b6c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x71b6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x71b6c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x71b6c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 10 | 0x71b6d8 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffb, 2) | inferred |
| 11 | 0x71b6dc | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 12 | 0x71b6dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 13 | 0x71b6e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x71b6e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x71b6f0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 16 | 0x71b6f0 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x71b6f0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x71b6f4, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x71b6f4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71b69c\n0x71b6f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b69c | 0x71b6f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71b69c\n0x71b6f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b69c | 0x71b6f3 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleEvasiveStep * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x71b6c0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x71b6f0` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881920` | — | — | INDIRECTION | No | Yes |
| `0x8f5fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleEvasiveStep::StartAnim | CTaskSimpleEvasiveStep | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleEvasiveStep`

```mermaid
classDiagram
    class CTaskSimpleEvasiveStep {
        CTaskSimple super_CTaskSimple
        CEntity * m_pTargetEntity
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CreateTask()
        CTaskSimpleEvasiveStep()
        CreateTask()
        CTaskSimpleEvasiveStep()
        virtual ~CTaskSimpleEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937960`
