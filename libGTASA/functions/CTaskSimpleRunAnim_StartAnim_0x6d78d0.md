# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleRunAnim::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d78d0` |
| **Signature** | `void StartAnim(CTaskSimpleRunAnim * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunAnim` |
| **Class** | `CTaskSimpleRunAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6d78d0` .. `0x6d790b` |

## Function Metadata

**Comment:**

TaskAnims.cpp:163
DWARF DIE: e8342e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleRunAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d78d0
 * Qualified namespace: CTaskSimpleRunAnim
 * Class / struct (namespace): CTaskSimpleRunAnim
 * Signature: void StartAnim(CTaskSimpleRunAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:163
   DWARF DIE: e8342e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleRunAnim * this, CPed * pPed) */

void __thiscall CTaskSimpleRunAnim::StartAnim(CTaskSimpleRunAnim *this,CPed *pPed)

{
  CAnimBlendAssociation *this_00;
  
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                       *(AssocGroupId *)&(this->super_CTaskSimpleAnim).field_0x1c,this->m_animID,
                       this->m_fBlendDelta);
  (this->super_CTaskSimpleAnim).m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,CTaskSimpleAnim::FinishRunAnimCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d78e0` | **LOAD** | `(unique, 0x10000082, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d78e0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d78e0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d78e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d78e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 5 | `0x6d78e4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 6 | `0x6d78e4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x6d78e4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d78e4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d78e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000002a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d78e4` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 11 | `0x6d78e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d78e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d78ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 14 | `0x6d78f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x6d78f8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d78f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d7908` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 18 | `0x6d7908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x6d7908` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 92 | 92 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 50 | 16 |
| this | (register, 0x4000, 8) | ? | — | 50 | 98 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleRunAnim * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d78d0 | — |
| stmt_0 | StmtNode | load | 0x6d78e0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000082, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d78e0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d78e0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d78e0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d78e0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000082, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d78e4 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d78e4 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d78e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d78e4 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d78e4 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000002a, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d78e4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6d78e8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d78e8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6d78ec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_28 | StmtNode | store | 0x6d78f8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d78f8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d78f8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6d7908 | 17 |
| expr_35 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_36 | StmtNode | return | 0x6d7908 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d7908 | 19 |
| expr_39 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d78e0 | (unique, 0x10000082, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000082, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d78e0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d78e0 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d78e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6d78e0 | (register, 0x4000, 8) = cast((unique, 0x10000082, 8)) | (register, 0x4000, 8) | (unique, 0x10000082, 8) | inferred |
| 5 | 0x6d78e4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 6 | 0x6d78e4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x6d78e4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d78e4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6d78e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000002a, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x6d78e4 | (unique, 0x1000008a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000008a, 8) | (unique, 0xef00, 8) | inferred |
| 11 | 0x6d78e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d78e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 13 | 0x6d78ec | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 14 | 0x6d78f8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 15 | 0x6d78f8 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d78f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6d7908 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 18 | 0x6d7908 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x6d7908 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d78d0\n0x6d7908"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d78d0 | 0x6d7908 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d78d0\n0x6d790b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d78d0 | 0x6d790b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleRunAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d78ec` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d7908` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eaa8` | — | — | INDIRECTION | No | Yes |
| `0x8ea300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleRunAnim::StartAnim | CTaskSimpleRunAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunAnim`

```mermaid
classDiagram
    class CTaskSimpleRunAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        uint16 m_iTaskType
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        virtual GetTaskType()
        CTaskSimpleRunAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933578`
