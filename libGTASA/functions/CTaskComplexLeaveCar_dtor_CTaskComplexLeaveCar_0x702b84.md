# Function: `~CTaskComplexLeaveCar`

> **Qualified Name:** `CTaskComplexLeaveCar::~CTaskComplexLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702b84` |
| **Signature** | `void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x702b84` .. `0x702ba7` |

## Function Metadata

**Comment:**

TaskCar.cpp:4756
DWARF DIE: f0391e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702b84
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexLeaveCar @ 0x7086d4 | CTaskComplexLeaveCar
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4756
   DWARF DIE: f0391e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this) */

void __thiscall CTaskComplexLeaveCar::~CTaskComplexLeaveCar(CTaskComplexLeaveCar *this)

{
  ~CTaskComplexLeaveCar(this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702b94` | **CALL** | `` | `(ram, 0x7086d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x702ba4` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x702ba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702b84 | — |
| stmt_0 | StmtNode | call | 0x702b94 | 0 |
| expr_1 | ExprNode | None (ram, 0x7086d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x702ba4 | 1 |
| expr_3 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x702ba4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702b94 | (ram, 0x7086d4, 8)((register, 0x4000, 8)) |  | (ram, 0x7086d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x702ba4 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x702ba4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x702b84\n0x702ba4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702b84 | 0x702ba4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x702b84\n0x702ba7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702b84 | 0x702ba7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7086d4, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexLeaveCar["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCar_callee["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCar -->|"call"| _CTaskComplexLeaveCar_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexLeaveCar -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x7086d4` | `0x702b94` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x702ba4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8807f8` | — | — | INDIRECTION | No | Yes |
| `0x8f1a08` | — | — | DATA | No | Yes |
| `0x9363d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
