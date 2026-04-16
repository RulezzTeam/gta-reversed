# Function: `~CTaskComplexLeaveCarAndDie`

> **Qualified Name:** `CTaskComplexLeaveCarAndDie::~CTaskComplexLeaveCarAndDie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709870` |
| **Signature** | `void ~CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAndDie` |
| **Class** | `CTaskComplexLeaveCarAndDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x709870` .. `0x709893` |

## Function Metadata

**Comment:**

TaskCar.h:925
DWARF DIE: f0a1e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709870
 * Qualified namespace: CTaskComplexLeaveCarAndDie
 * Class / struct (namespace): CTaskComplexLeaveCarAndDie
 * Signature: void ~CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexLeaveCar @ 0x326190 | CTaskComplexLeaveCar
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexLeaveCarAndDie * | CTaskComplexLeaveCarAndDie
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:925
   DWARF DIE: f0a1e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie * this) */

void __thiscall
CTaskComplexLeaveCarAndDie::~CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie *this)

{
  CTaskComplexLeaveCar::~CTaskComplexLeaveCar(&this->super_CTaskComplexLeaveCar);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x709880` | **CALL** | `` | `(ram, 0x326190, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x709880` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x709890` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x709890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndDie * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709870 | — |
| stmt_0 | StmtNode | call | 0x709880 | 0 |
| expr_1 | ExprNode | None (ram, 0x326190, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x709880 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x709890 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x709890 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x709880 | (ram, 0x326190, 8)((unique, 0x10000012, 8)) |  | (ram, 0x326190, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x709880 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x709890 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x709890 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709870\n0x709890"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709870 | 0x709890 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709870\n0x709893"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709870 | 0x709893 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndDie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326190, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexLeaveCarAndDie["~CTaskComplexLeaveCarAndDie"]
    _CTaskComplexLeaveCar_callee["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCarAndDie -->|"call"| _CTaskComplexLeaveCar_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexLeaveCarAndDie -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x326190` | `0x709880` | No | Yes | ~CTaskComplexLeaveCar |
| `operator_delete` | `CTask` | `0x326c30` | `0x709890` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b88` | — | — | INDIRECTION | No | Yes |
| `0x8f2810` | — | — | DATA | No | Yes |
| `0x936aa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveCarAndDie::~CTaskComplexLeaveCarAndDie | CTaskComplexLeaveCarAndDie | WRITE | Yes | Yes |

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
