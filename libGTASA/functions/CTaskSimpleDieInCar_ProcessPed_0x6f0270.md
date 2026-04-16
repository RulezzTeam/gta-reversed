# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleDieInCar::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0270` |
| **Signature** | `bool ProcessPed(CTaskSimpleDieInCar * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDieInCar` |
| **Class** | `CTaskSimpleDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6f0270` .. `0x6f0287` |

## Function Metadata

**Comment:**

TaskBasic.cpp:503
DWARF DIE: ed2684
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleDieInCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0270
 * Qualified namespace: CTaskSimpleDieInCar
 * Class / struct (namespace): CTaskSimpleDieInCar
 * Signature: bool ProcessPed(CTaskSimpleDieInCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x6effec | CTaskSimpleDie
 * TYPE: CTaskSimpleDieInCar * | CTaskSimpleDieInCar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:503
   DWARF DIE: ed2684
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleDieInCar * this, CPed * pPed) */

bool __thiscall CTaskSimpleDieInCar::ProcessPed(CTaskSimpleDieInCar *this,CPed *pPed)

{
  CTaskSimpleDie::ProcessPed(&this->super_CTaskSimpleDie,pPed);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0278` | **CALL** | `` | `(ram, 0x6effec, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6f0278` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x6f0284` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDieInCar * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0270 | — |
| stmt_0 | StmtNode | call | 0x6f0278 | 0 |
| expr_1 | ExprNode | None (ram, 0x6effec, 8), (unique, 0x10000009, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0278 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x6f0284 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f0284 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0278 | (ram, 0x6effec, 8)((unique, 0x10000009, 8), (register, 0x4008, 8)) |  | (ram, 0x6effec, 8), (unique, 0x10000009, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6f0278 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f0284 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x6f0284 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0270\n0x6f0284"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0270 | 0x6f0284 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0270\n0x6f0287"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0270 | 0x6f0287 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDieInCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6effec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDie` | `0x6effec` | `0x6f0278` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f5f0` | — | — | INDIRECTION | No | Yes |
| `0x8ed388` | — | — | DATA | No | Yes |
| `0x934658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskSimpleDieInCar::ProcessPed | CTaskSimpleDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDieInCar`

```mermaid
classDiagram
    class CTaskSimpleDieInCar {
        CTaskSimpleDie super_CTaskSimpleDie
        CreateTask()
        CTaskSimpleDieInCar()
        CreateTask()
        CTaskSimpleDieInCar()
        virtual ~CTaskSimpleDieInCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934600`
