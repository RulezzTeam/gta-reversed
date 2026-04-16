# Function: `~CTaskComplexCarDriveMissionKillPed`

> **Qualified Name:** `CTaskComplexCarDriveMissionKillPed::~CTaskComplexCarDriveMissionKillPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a7f8` |
| **Signature** | `void ~CTaskComplexCarDriveMissionKillPed(CTaskComplexCarDriveMissionKillPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveMissionKillPed` |
| **Class** | `CTaskComplexCarDriveMissionKillPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55a7f8` .. `0x55a81b` |

## Function Metadata

**Comment:**

TaskCar.h:1643
DWARF DIE: 7ef339
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexCarDriveMissionKillPed(CTaskComplexCarDriveMissionKillPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a7f8
 * Qualified namespace: CTaskComplexCarDriveMissionKillPed
 * Class / struct (namespace): CTaskComplexCarDriveMissionKillPed
 * Signature: void ~CTaskComplexCarDriveMissionKillPed(CTaskComplexCarDriveMissionKillPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexCarDriveMission @ 0x323db0 | CTaskComplexCarDriveMission
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexCarDriveMissionKillPed * | CTaskComplexCarDriveMissionKillPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1643
   DWARF DIE: 7ef339
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexCarDriveMissionKillPed(CTaskComplexCarDriveMissionKillPed * this) */

void __thiscall
CTaskComplexCarDriveMissionKillPed::~CTaskComplexCarDriveMissionKillPed
          (CTaskComplexCarDriveMissionKillPed *this)

{
  CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission
            (&this->super_CTaskComplexCarDriveMission);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a808` | **CALL** | `` | `(ram, 0x323db0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x55a808` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x55a818` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x55a818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexCarDriveMissionKillPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a7f8 | — |
| stmt_0 | StmtNode | call | 0x55a808 | 0 |
| expr_1 | ExprNode | None (ram, 0x323db0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a808 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x55a818 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x55a818 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a808 | (ram, 0x323db0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x323db0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x55a808 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x55a818 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x55a818 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a7f8\n0x55a818"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a7f8 | 0x55a818 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a7f8\n0x55a81b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a7f8 | 0x55a81b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMissionKillPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323db0, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexCarDriveMissionKillPed["~CTaskComplexCarDriveMissionKillPed"]
    _CTaskComplexCarDriveMission_callee["~CTaskComplexCarDriveMission"]
    _CTaskComplexCarDriveMissionKillPed -->|"call"| _CTaskComplexCarDriveMission_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexCarDriveMissionKillPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x323db0` | `0x55a808` | No | Yes | ~CTaskComplexCarDriveMission |
| `operator_delete` | `CTask` | `0x326c30` | `0x55a818` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875438` | — | — | INDIRECTION | No | Yes |
| `0x8c3038` | — | — | DATA | No | Yes |
| `0x92ecf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarDriveMissionKillPed::~CTaskComplexCarDriveMissionKillPed | CTaskComplexCarDriveMissionKillPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMissionKillPed`

```mermaid
classDiagram
    class CTaskComplexCarDriveMissionKillPed {
        CTaskComplexCarDriveMission super_CTaskComplexCarDriveMission
        CreateTask()
        virtual ~CTaskComplexCarDriveMissionKillPed()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ecd8`
