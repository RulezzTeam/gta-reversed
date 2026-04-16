# Function: `~CTaskComplexEnterCarAsPassenger`

> **Qualified Name:** `CTaskComplexEnterCarAsPassenger::~CTaskComplexEnterCarAsPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700940` |
| **Signature** | `void ~CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassenger` |
| **Class** | `CTaskComplexEnterCarAsPassenger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x700940` .. `0x700963` |

## Function Metadata

**Comment:**

TaskCar.cpp:3625
DWARF DIE: f00627
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700940
 * Qualified namespace: CTaskComplexEnterCarAsPassenger
 * Class / struct (namespace): CTaskComplexEnterCarAsPassenger
 * Signature: void ~CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexEnterCar @ 0x6fd860 | CTaskComplexEnterCar
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexEnterCarAsPassenger * | CTaskComplexEnterCarAsPassenger
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3625
   DWARF DIE: f00627
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger *
   this) */

void __thiscall
CTaskComplexEnterCarAsPassenger::~CTaskComplexEnterCarAsPassenger
          (CTaskComplexEnterCarAsPassenger *this)

{
  CTaskComplexEnterCar::~CTaskComplexEnterCar(&this->super_CTaskComplexEnterCar);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700950` | **CALL** | `` | `(ram, 0x6fd860, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x700950` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x700960` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x700960` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexEnterCarAsPassenger * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700940 | — |
| stmt_0 | StmtNode | call | 0x700950 | 0 |
| expr_1 | ExprNode | None (ram, 0x6fd860, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x700950 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x700960 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x700960 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700950 | (ram, 0x6fd860, 8)((unique, 0x10000012, 8)) |  | (ram, 0x6fd860, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x700950 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x700960 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x700960 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x700940\n0x700960"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700940 | 0x700960 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x700940\n0x700963"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700940 | 0x700963 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassenger * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fd860, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexEnterCarAsPassenger["~CTaskComplexEnterCarAsPassenger"]
    _CTaskComplexEnterCar_callee["~CTaskComplexEnterCar"]
    _CTaskComplexEnterCarAsPassenger -->|"call"| _CTaskComplexEnterCar_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexEnterCarAsPassenger -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd860` | `0x700950` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x700960` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880630` | — | — | INDIRECTION | No | Yes |
| `0x8f12d8` | — | — | DATA | No | Yes |
| `0x935f00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCarAsPassenger::~CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassenger`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassenger {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        virtual ~CTaskComplexEnterCarAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935ee8`
