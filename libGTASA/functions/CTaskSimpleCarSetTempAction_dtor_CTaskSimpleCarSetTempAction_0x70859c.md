# Function: `~CTaskSimpleCarSetTempAction`

> **Qualified Name:** `CTaskSimpleCarSetTempAction::~CTaskSimpleCarSetTempAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70859c` |
| **Signature** | `void ~CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetTempAction` |
| **Class** | `CTaskSimpleCarSetTempAction` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x70859c` .. `0x7085bf` |

## Function Metadata

**Comment:**

TaskCar.cpp:8703
DWARF DIE: f0a0bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70859c
 * Qualified namespace: CTaskSimpleCarSetTempAction
 * Class / struct (namespace): CTaskSimpleCarSetTempAction
 * Signature: void ~CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleCarDrive @ 0x708750 | CTaskSimpleCarDrive
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleCarSetTempAction * | CTaskSimpleCarSetTempAction
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarSetTempAction": ignoring overlapping field "m_iAction" */
/* TaskCar.cpp:8703
   DWARF DIE: f0a0bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction * this)
    */

void __thiscall
CTaskSimpleCarSetTempAction::~CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction *this)

{
  CTaskSimpleCarDrive::~CTaskSimpleCarDrive(&this->super_CTaskSimpleCarDrive);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7085ac` | **CALL** | `` | `(ram, 0x708750, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x7085ac` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7085bc` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7085bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleCarSetTempAction * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70859c | — |
| stmt_0 | StmtNode | call | 0x7085ac | 0 |
| expr_1 | ExprNode | None (ram, 0x708750, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7085ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7085bc | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7085bc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7085ac | (ram, 0x708750, 8)((unique, 0x10000012, 8)) |  | (ram, 0x708750, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x7085ac | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7085bc | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7085bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70859c\n0x7085bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70859c | 0x7085bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70859c\n0x7085bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70859c | 0x7085bf | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetTempAction * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x708750, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarSetTempAction["~CTaskSimpleCarSetTempAction"]
    _CTaskSimpleCarDrive_callee["~CTaskSimpleCarDrive"]
    _CTaskSimpleCarSetTempAction -->|"call"| _CTaskSimpleCarDrive_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleCarSetTempAction -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x708750` | `0x7085ac` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x7085bc` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b50` | — | — | INDIRECTION | No | Yes |
| `0x8f2790` | — | — | DATA | No | Yes |
| `0x936a38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarSetTempAction::~CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetTempAction`

```mermaid
classDiagram
    class CTaskSimpleCarSetTempAction {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iAction
        int m_iTime
        undefined ?
        undefined ?
        CTaskSimpleCarSetTempAction()
        CreateTask()
        CreateTask()
        CTaskSimpleCarSetTempAction()
        virtual ~CTaskSimpleCarSetTempAction()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a20`
