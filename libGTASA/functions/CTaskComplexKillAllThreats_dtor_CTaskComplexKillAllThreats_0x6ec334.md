# Function: `~CTaskComplexKillAllThreats`

> **Qualified Name:** `CTaskComplexKillAllThreats::~CTaskComplexKillAllThreats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec334` |
| **Signature** | `void ~CTaskComplexKillAllThreats(CTaskComplexKillAllThreats * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillAllThreats` |
| **Class** | `CTaskComplexKillAllThreats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6ec334` .. `0x6ec357` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9927
DWARF DIE: eb9da0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexKillAllThreats(CTaskComplexKillAllThreats * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec334
 * Qualified namespace: CTaskComplexKillAllThreats
 * Class / struct (namespace): CTaskComplexKillAllThreats
 * Signature: void ~CTaskComplexKillAllThreats(CTaskComplexKillAllThreats * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexKillAllThreats * | CTaskComplexKillAllThreats
 */

/* TaskAttack.cpp:9927
   DWARF DIE: eb9da0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexKillAllThreats(CTaskComplexKillAllThreats * this) */

void __thiscall
CTaskComplexKillAllThreats::~CTaskComplexKillAllThreats(CTaskComplexKillAllThreats *this)

{
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec344` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6ec344` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ec354` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6ec354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexKillAllThreats * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec334 | — |
| stmt_0 | StmtNode | call | 0x6ec344 | 0 |
| expr_1 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ec344 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6ec354 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6ec354 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec344 | (ram, 0x31e360, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6ec344 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6ec354 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6ec354 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec334\n0x6ec354"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec334 | 0x6ec354 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec334\n0x6ec357"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec334 | 0x6ec357 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillAllThreats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexKillAllThreats["~CTaskComplexKillAllThreats"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexKillAllThreats -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexKillAllThreats -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6ec344` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6ec354` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f1e8` | — | — | INDIRECTION | No | Yes |
| `0x8ec350` | — | — | DATA | No | Yes |
| `0x9340c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillAllThreats::~CTaskComplexKillAllThreats | CTaskComplexKillAllThreats | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillAllThreats`

```mermaid
classDiagram
    class CTaskComplexKillAllThreats {
        CTaskComplex super_CTaskComplex
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        uint32 m_nPercentageDuckChance
        CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual CreateNextSubTask()
        GetNextThreatPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9340a8`
