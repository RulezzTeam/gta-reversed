# Function: `~CTaskComplexLeaveAnyCar`

> **Qualified Name:** `CTaskComplexLeaveAnyCar::~CTaskComplexLeaveAnyCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709ab8` |
| **Signature** | `void ~CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveAnyCar` |
| **Class** | `CTaskComplexLeaveAnyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x709ab8` .. `0x709adb` |

## Function Metadata

**Comment:**

TaskCar.h:1025
DWARF DIE: f0a4a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709ab8
 * Qualified namespace: CTaskComplexLeaveAnyCar
 * Class / struct (namespace): CTaskComplexLeaveAnyCar
 * Signature: void ~CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexLeaveAnyCar * | CTaskComplexLeaveAnyCar
 */

/* TaskCar.h:1025
   DWARF DIE: f0a4a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this) */

void __thiscall CTaskComplexLeaveAnyCar::~CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar *this)

{
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x709ac8` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x709ac8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x709ad8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x709ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexLeaveAnyCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709ab8 | — |
| stmt_0 | StmtNode | call | 0x709ac8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x709ac8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x709ad8 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x709ad8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x709ac8 | (ram, 0x31e360, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x709ac8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x709ad8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x709ad8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709ab8\n0x709ad8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709ab8 | 0x709ad8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709ab8\n0x709adb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709ab8 | 0x709adb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveAnyCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexLeaveAnyCar["~CTaskComplexLeaveAnyCar"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexLeaveAnyCar -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexLeaveAnyCar -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x709ac8` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x709ad8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880ba8` | — | — | INDIRECTION | No | Yes |
| `0x8f2898` | — | — | DATA | No | Yes |
| `0x936b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveAnyCar::~CTaskComplexLeaveAnyCar | CTaskComplexLeaveAnyCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveAnyCar`

```mermaid
classDiagram
    class CTaskComplexLeaveAnyCar {
        CTaskComplex super_CTaskComplex
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        bool m_bForcePedOut
        CreateTask()
        CreateTask()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936b00`
