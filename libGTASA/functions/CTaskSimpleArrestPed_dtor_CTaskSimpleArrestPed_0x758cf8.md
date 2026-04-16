# Function: `~CTaskSimpleArrestPed`

> **Qualified Name:** `CTaskSimpleArrestPed::~CTaskSimpleArrestPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758cf8` |
| **Signature** | `void ~CTaskSimpleArrestPed(CTaskSimpleArrestPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleArrestPed` |
| **Class** | `CTaskSimpleArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x758cf8` .. `0x758d1b` |

## Function Metadata

**Comment:**

TaskPolice.cpp:70
DWARF DIE: 1046d29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleArrestPed(CTaskSimpleArrestPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x758cf8
 * Qualified namespace: CTaskSimpleArrestPed
 * Class / struct (namespace): CTaskSimpleArrestPed
 * Signature: void ~CTaskSimpleArrestPed(CTaskSimpleArrestPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleArrestPed @ 0x758c64 | CTaskSimpleArrestPed
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleArrestPed * | CTaskSimpleArrestPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:70
   DWARF DIE: 1046d29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleArrestPed(CTaskSimpleArrestPed * this) */

void __thiscall CTaskSimpleArrestPed::~CTaskSimpleArrestPed(CTaskSimpleArrestPed *this)

{
  ~CTaskSimpleArrestPed(this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758d08` | **CALL** | `` | `(ram, 0x758c64, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x758d18` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x758d18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleArrestPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x758cf8 | — |
| stmt_0 | StmtNode | call | 0x758d08 | 0 |
| expr_1 | ExprNode | None (ram, 0x758c64, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x758d18 | 1 |
| expr_3 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x758d18 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x758d08 | (ram, 0x758c64, 8)((register, 0x4000, 8)) |  | (ram, 0x758c64, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x758d18 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x758d18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x758cf8\n0x758d18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758cf8 | 0x758d18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x758cf8\n0x758d1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x758cf8 | 0x758d1b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleArrestPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x758c64, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleArrestPed["~CTaskSimpleArrestPed"]
    _CTaskSimpleArrestPed_callee["~CTaskSimpleArrestPed"]
    _CTaskSimpleArrestPed -->|"call"| _CTaskSimpleArrestPed_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleArrestPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758c64` | `0x758d08` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x758d18` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883cd0` | — | — | INDIRECTION | No | Yes |
| `0x8ff508` | — | — | DATA | No | Yes |
| `0x93ad88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleArrestPed`

```mermaid
classDiagram
    class CTaskSimpleArrestPed {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual MakeAbortable()
        FinishAnimArrestPedCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad70`
