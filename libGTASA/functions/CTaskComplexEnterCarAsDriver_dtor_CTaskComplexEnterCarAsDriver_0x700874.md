# Function: `~CTaskComplexEnterCarAsDriver`

> **Qualified Name:** `CTaskComplexEnterCarAsDriver::~CTaskComplexEnterCarAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700874` |
| **Signature** | `void ~CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsDriver` |
| **Class** | `CTaskComplexEnterCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x700874` .. `0x700897` |

## Function Metadata

**Comment:**

TaskCar.cpp:3601
DWARF DIE: f00571
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700874
 * Qualified namespace: CTaskComplexEnterCarAsDriver
 * Class / struct (namespace): CTaskComplexEnterCarAsDriver
 * Signature: void ~CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexEnterCar @ 0x6fd860 | CTaskComplexEnterCar
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexEnterCarAsDriver * | CTaskComplexEnterCarAsDriver
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3601
   DWARF DIE: f00571
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver * this)
    */

void __thiscall
CTaskComplexEnterCarAsDriver::~CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver *this)

{
  CTaskComplexEnterCar::~CTaskComplexEnterCar(&this->super_CTaskComplexEnterCar);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700884` | **CALL** | `` | `(ram, 0x6fd860, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x700884` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x700894` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x700894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexEnterCarAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700874 | — |
| stmt_0 | StmtNode | call | 0x700884 | 0 |
| expr_1 | ExprNode | None (ram, 0x6fd860, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x700884 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x700894 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x700894 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700884 | (ram, 0x6fd860, 8)((unique, 0x10000012, 8)) |  | (ram, 0x6fd860, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x700884 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x700894 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x700894 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x700874\n0x700894"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700874 | 0x700894 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x700874\n0x700897"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700874 | 0x700897 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fd860, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexEnterCarAsDriver["~CTaskComplexEnterCarAsDriver"]
    _CTaskComplexEnterCar_callee["~CTaskComplexEnterCar"]
    _CTaskComplexEnterCarAsDriver -->|"call"| _CTaskComplexEnterCar_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexEnterCarAsDriver -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd860` | `0x700884` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x700894` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880620` | — | — | INDIRECTION | No | Yes |
| `0x8f1290` | — | — | DATA | No | Yes |
| `0x935e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCarAsDriver::~CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsDriver {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CTaskComplexEnterCarAsDriver()
        CTaskComplexEnterCarAsDriver()
        virtual ~CTaskComplexEnterCarAsDriver()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935e68`
