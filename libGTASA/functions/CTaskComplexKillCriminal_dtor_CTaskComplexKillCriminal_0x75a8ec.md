# Function: `~CTaskComplexKillCriminal`

> **Qualified Name:** `CTaskComplexKillCriminal::~CTaskComplexKillCriminal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a8ec` |
| **Signature** | `void ~CTaskComplexKillCriminal(CTaskComplexKillCriminal * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x75a8ec` .. `0x75a90f` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1368
DWARF DIE: 104f436
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexKillCriminal(CTaskComplexKillCriminal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75a8ec
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: void ~CTaskComplexKillCriminal(CTaskComplexKillCriminal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexKillCriminal @ 0x75a7d0 | CTaskComplexKillCriminal
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1368
   DWARF DIE: 104f436
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexKillCriminal(CTaskComplexKillCriminal * this) */

void __thiscall CTaskComplexKillCriminal::~CTaskComplexKillCriminal(CTaskComplexKillCriminal *this)

{
  ~CTaskComplexKillCriminal(this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a8fc` | **CALL** | `` | `(ram, 0x75a7d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x75a90c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x75a90c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexKillCriminal * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75a8ec | — |
| stmt_0 | StmtNode | call | 0x75a8fc | 0 |
| expr_1 | ExprNode | None (ram, 0x75a7d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x75a90c | 1 |
| expr_3 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x75a90c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75a8fc | (ram, 0x75a7d0, 8)((register, 0x4000, 8)) |  | (ram, 0x75a7d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x75a90c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x75a90c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75a8ec\n0x75a90c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a8ec | 0x75a90c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75a8ec\n0x75a90f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75a8ec | 0x75a90f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillCriminal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75a7d0, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexKillCriminal["~CTaskComplexKillCriminal"]
    _CTaskComplexKillCriminal_callee["~CTaskComplexKillCriminal"]
    _CTaskComplexKillCriminal -->|"call"| _CTaskComplexKillCriminal_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexKillCriminal -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x75a7d0` | `0x75a8fc` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x75a90c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883da8` | — | — | INDIRECTION | No | Yes |
| `0x8ff878` | — | — | DATA | No | Yes |
| `0x93aee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillCriminal::~CTaskComplexKillCriminal | CTaskComplexKillCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
