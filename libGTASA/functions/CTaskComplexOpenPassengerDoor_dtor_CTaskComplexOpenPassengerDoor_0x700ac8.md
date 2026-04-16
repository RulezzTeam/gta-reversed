# Function: `~CTaskComplexOpenPassengerDoor`

> **Qualified Name:** `CTaskComplexOpenPassengerDoor::~CTaskComplexOpenPassengerDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700ac8` |
| **Signature** | `void ~CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexOpenPassengerDoor` |
| **Class** | `CTaskComplexOpenPassengerDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x700ac8` .. `0x700aeb` |

## Function Metadata

**Comment:**

TaskCar.cpp:3653
DWARF DIE: f00952
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700ac8
 * Qualified namespace: CTaskComplexOpenPassengerDoor
 * Class / struct (namespace): CTaskComplexOpenPassengerDoor
 * Signature: void ~CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexEnterCar @ 0x6fd860 | CTaskComplexEnterCar
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexOpenPassengerDoor * | CTaskComplexOpenPassengerDoor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3653
   DWARF DIE: f00952
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor *
   this) */

void __thiscall
CTaskComplexOpenPassengerDoor::~CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor *this)

{
  CTaskComplexEnterCar::~CTaskComplexEnterCar(&this->super_CTaskComplexEnterCar);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700ad8` | **CALL** | `` | `(ram, 0x6fd860, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x700ad8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x700ae8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x700ae8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexOpenPassengerDoor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700ac8 | — |
| stmt_0 | StmtNode | call | 0x700ad8 | 0 |
| expr_1 | ExprNode | None (ram, 0x6fd860, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x700ad8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x700ae8 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x700ae8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700ad8 | (ram, 0x6fd860, 8)((unique, 0x10000012, 8)) |  | (ram, 0x6fd860, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x700ad8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x700ae8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x700ae8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x700ac8\n0x700ae8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700ac8 | 0x700ae8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x700ac8\n0x700aeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700ac8 | 0x700aeb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexOpenPassengerDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fd860, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexOpenPassengerDoor["~CTaskComplexOpenPassengerDoor"]
    _CTaskComplexEnterCar_callee["~CTaskComplexEnterCar"]
    _CTaskComplexOpenPassengerDoor -->|"call"| _CTaskComplexEnterCar_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexOpenPassengerDoor -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd860` | `0x700ad8` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x700ae8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880650` | — | — | INDIRECTION | No | Yes |
| `0x8f1358` | — | — | DATA | No | Yes |
| `0x936000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexOpenPassengerDoor::~CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexOpenPassengerDoor`

```mermaid
classDiagram
    class CTaskComplexOpenPassengerDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        virtual ~CTaskComplexOpenPassengerDoor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935fe8`
