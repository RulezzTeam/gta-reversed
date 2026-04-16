# Function: `~CTaskComplexObserveTrafficLightsAndAchieveHeading`

> **Qualified Name:** `CTaskComplexObserveTrafficLightsAndAchieveHeading::~CTaskComplexObserveTrafficLightsAndAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2854` |
| **Signature** | `void ~CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Class** | `CTaskComplexObserveTrafficLightsAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6f2854` .. `0x6f2877` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1971
DWARF DIE: ed9ebc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2854
 * Qualified namespace: CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Class / struct (namespace): CTaskComplexObserveTrafficLightsAndAchieveHeading
 * Signature: void ~CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexObserveTrafficLightsAndAchieveHeading * | CTaskComplexObserveTrafficLightsAndAchieveHeading
 */

/* TaskBasic.cpp:1971
   DWARF DIE: ed9ebc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexObserveTrafficLightsAndAchieveHeading(CTaskComplexObserveTrafficLightsAndAchieveHeading
   * this) */

void __thiscall
CTaskComplexObserveTrafficLightsAndAchieveHeading::
~CTaskComplexObserveTrafficLightsAndAchieveHeading
          (CTaskComplexObserveTrafficLightsAndAchieveHeading *this)

{
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2864` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6f2864` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2874` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6f2874` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexObserveTrafficLightsAndAchieveHeading * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2854 | — |
| stmt_0 | StmtNode | call | 0x6f2864 | 0 |
| expr_1 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2864 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6f2874 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6f2874 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2864 | (ram, 0x31e360, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6f2864 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f2874 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6f2874 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2854\n0x6f2874"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2854 | 0x6f2874 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2854\n0x6f2877"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2854 | 0x6f2877 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexObserveTrafficLightsAndAc... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexObserveTrafficLightsAndAchieveHeading["~CTaskComplexObserveTrafficLightsAndAchieveHeading"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexObserveTrafficLightsAndAchieveHeading -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexObserveTrafficLightsAndAchieveHeading -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6f2864` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f2874` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f830` | — | — | INDIRECTION | No | Yes |
| `0x8edc68` | — | — | DATA | No | Yes |
| `0x934b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexObserveTrafficLightsAndAchieveHeading::~CTaskComplexObserveTrafficLightsAndAchieveHeading | CTaskComplexObserveTrafficLightsAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexObserveTrafficLightsAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexObserveTrafficLightsAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        CreateTask()
        CTaskComplexObserveTrafficLightsAndAchieveHeading()
        virtual ~CTaskComplexObserveTrafficLightsAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b20`
