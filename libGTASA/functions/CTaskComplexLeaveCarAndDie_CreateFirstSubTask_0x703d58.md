# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndDie::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703d58` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndDie * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndDie` |
| **Class** | `CTaskComplexLeaveCarAndDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x703d58` .. `0x703d8b` |

## Function Metadata

**Comment:**

TaskCar.cpp:5511
DWARF DIE: f04959
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndDie * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703d58
 * Qualified namespace: CTaskComplexLeaveCarAndDie
 * Class / struct (namespace): CTaskComplexLeaveCarAndDie
 * Signature: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndDie * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: CreateFirstSubTask @ 0x7039b0 | CTaskComplexLeaveCar
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexLeaveCarAndDie * | CTaskComplexLeaveCarAndDie
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5511
   DWARF DIE: f04959
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexLeaveCarAndDie * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexLeaveCarAndDie::CreateFirstSubTask(CTaskComplexLeaveCarAndDie *this,CPed *pPed)

{
  CTask *pCVar1;
  
  CPed::SetPedState(pPed,PED_DIE);
  pCVar1 = CTaskComplexLeaveCar::CreateFirstSubTask(&this->super_CTaskComplexLeaveCar,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703d74` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4)` | Direct function call |
| 1 | `0x703d88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7039b0, 8), (unique, 0x10000012, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x703d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x703d88` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 40 | 16 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 40 | 41 | 1 |
| this | (register, 0x4000, 8) | ? | — | 66 | 66 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCarAndDie * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexLeaveCarAndDie * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703d58 | — |
| stmt_0 | StmtNode | call | 0x703d74 | 0 |
| expr_1 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | — | — |
| stmt_2 | StmtNode | call | 0x703d88 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x7039b0, 8), (unique, 0x10000012, 8), (register,... | — | — |
| stmt_4 | StmtNode | return | 0x703d88 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x703d88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703d74 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x36, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | inferred |
| 1 | 0x703d88 | (register, 0x4000, 8) = (ram, 0x7039b0, 8)((unique, 0x10000012, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7039b0, 8), (unique, 0x10000012, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x703d88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x703d88 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x703d58\n0x703d88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703d58 | 0x703d88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x703d58\n0x703d8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703d58 | 0x703d8b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCarAndDie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x7039b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    SetPedState_callee["SetPedState"]
    CreateFirstSubTask -->|"call"| SetPedState_callee
    CreateFirstSubTask_callee["CreateFirstSubTask"]
    CreateFirstSubTask -->|"call"| CreateFirstSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedState` | `CPed` | `0x31cd70` | `0x703d74` | No | Yes | SetPedState |
| `CreateFirstSubTask` | `CTaskComplexLeaveCar` | `0x7039b0` | `0x703d88` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880880` | — | — | INDIRECTION | No | Yes |
| `0x8f1c20` | — | — | DATA | No | Yes |
| `0x936af0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveCarAndDie::CreateFirstSubTask | CTaskComplexLeaveCarAndDie | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndDie`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndDie {
        CTaskComplexLeaveCar super_CTaskComplexLeaveCar
        CreateTask()
        CreateTask()
        virtual CreateFirstSubTask()
        virtual ~CTaskComplexLeaveCarAndDie()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a88`
