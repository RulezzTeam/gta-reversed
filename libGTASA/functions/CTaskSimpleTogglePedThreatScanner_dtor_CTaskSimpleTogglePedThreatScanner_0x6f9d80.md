# Function: `~CTaskSimpleTogglePedThreatScanner`

> **Qualified Name:** `CTaskSimpleTogglePedThreatScanner::~CTaskSimpleTogglePedThreatScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9d80` |
| **Signature** | `void ~CTaskSimpleTogglePedThreatScanner(CTaskSimpleTogglePedThreatScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTogglePedThreatScanner` |
| **Class** | `CTaskSimpleTogglePedThreatScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6f9d80` .. `0x6f9da3` |

## Function Metadata

**Comment:**

TaskBasic.h:2549
DWARF DIE: ee6abe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleTogglePedThreatScanner(CTaskSimpleTogglePedThreatScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9d80
 * Qualified namespace: CTaskSimpleTogglePedThreatScanner
 * Class / struct (namespace): CTaskSimpleTogglePedThreatScanner
 * Signature: void ~CTaskSimpleTogglePedThreatScanner(CTaskSimpleTogglePedThreatScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleTogglePedThreatScanner * | CTaskSimpleTogglePedThreatScanner
 */

/* TaskBasic.h:2549
   DWARF DIE: ee6abe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskSimpleTogglePedThreatScanner(CTaskSimpleTogglePedThreatScanner * this) */

void __thiscall
CTaskSimpleTogglePedThreatScanner::~CTaskSimpleTogglePedThreatScanner
          (CTaskSimpleTogglePedThreatScanner *this)

{
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9d90` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6f9d90` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6f9da0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6f9da0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTogglePedThreatScanner * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9d80 | — |
| stmt_0 | StmtNode | call | 0x6f9d90 | 0 |
| expr_1 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9d90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6f9da0 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6f9da0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9d90 | (ram, 0x330470, 8)((unique, 0x10000012, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6f9d90 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6f9da0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6f9da0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9d80\n0x6f9da0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9d80 | 0x6f9da0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9d80\n0x6f9da3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9d80 | 0x6f9da3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTogglePedThreatScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleTogglePedThreatScanner["~CTaskSimpleTogglePedThreatScanner"]
    _CTask_callee["~CTask"]
    _CTaskSimpleTogglePedThreatScanner -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleTogglePedThreatScanner -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTask` | `CTask` | `0x330470` | `0x6f9d90` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f9da0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880028` | — | — | INDIRECTION | No | Yes |
| `0x8efb40` | — | — | DATA | No | Yes |
| `0x935b70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleTogglePedThreatScanner::~CTaskSimpleTogglePedThreatScanner | CTaskSimpleTogglePedThreatScanner | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTogglePedThreatScanner`

```mermaid
classDiagram
    class CTaskSimpleTogglePedThreatScanner {
        CTaskSimple super_CTaskSimple
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual ProcessPed()
        virtual ~CTaskSimpleTogglePedThreatScanner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935b58`
