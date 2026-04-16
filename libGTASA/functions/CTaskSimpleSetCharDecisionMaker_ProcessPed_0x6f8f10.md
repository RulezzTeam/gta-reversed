# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleSetCharDecisionMaker::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8f10` |
| **Signature** | `bool ProcessPed(CTaskSimpleSetCharDecisionMaker * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSetCharDecisionMaker` |
| **Class** | `CTaskSimpleSetCharDecisionMaker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6f8f10` .. `0x6f8f33` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6304
DWARF DIE: ee4c5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleSetCharDecisionMaker * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8f10
 * Qualified namespace: CTaskSimpleSetCharDecisionMaker
 * Class / struct (namespace): CTaskSimpleSetCharDecisionMaker
 * Signature: bool ProcessPed(CTaskSimpleSetCharDecisionMaker * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * TYPE: CTaskSimpleSetCharDecisionMaker * | CTaskSimpleSetCharDecisionMaker
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6304
   DWARF DIE: ee4c5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleSetCharDecisionMaker * this, CPed * pPed) */

bool __thiscall
CTaskSimpleSetCharDecisionMaker::ProcessPed(CTaskSimpleSetCharDecisionMaker *this,CPed *pPed)

{
  CPedIntelligence::SetPedDecisionMakerType(pPed->m_pPedIntelligence,this->m_iDM);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f8f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f8f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6f8f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f8f24` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x6f8f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x6f8f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSetCharDecisionMaker * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8f10 | — |
| stmt_0 | StmtNode | load | 0x6f8f18 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8f18 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f8f1c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f8f1c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6f8f24 | 4 |
| expr_9 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | return | 0x6f8f30 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f8f30 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f8f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6f8f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6f8f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6f8f24 | (ram, 0x32f0c0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x6f8f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x6f8f30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8f10\n0x6f8f30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8f10 | 0x6f8f30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8f10\n0x6f8f33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8f10 | 0x6f8f33 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetCharDecisionMaker * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    ProcessPed -->|"call"| SetPedDecisionMakerType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6f8f24` | No | Yes | SetPedDecisionMakerType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff10` | — | — | INDIRECTION | No | Yes |
| `0x8ef748` | — | — | DATA | No | Yes |
| `0x935c80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskSimpleSetCharDecisionMaker::ProcessPed | CTaskSimpleSetCharDecisionMaker | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSetCharDecisionMaker`

```mermaid
classDiagram
    class CTaskSimpleSetCharDecisionMaker {
        CTaskSimple super_CTaskSimple
        int m_iDM
        virtual ProcessPed()
        virtual ~CTaskSimpleSetCharDecisionMaker()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935c28`
