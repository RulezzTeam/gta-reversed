# Function: `~CTaskComplexGoToPointAndStandStillTimed`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillTimed::~CTaskComplexGoToPointAndStandStillTimed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732b7c` |
| **Signature** | `void ~CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Class** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x732b7c` .. `0x732b9f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:871
DWARF DIE: fba383
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732b7c
 * Qualified namespace: CTaskComplexGoToPointAndStandStillTimed
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillTimed
 * Signature: void ~CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexGoToPointAndStandStillTimed * | CTaskComplexGoToPointAndStandStillTimed
 */

/* WARNING: Struct "CTaskComplexGoToPointAndStandStillTimed": ignoring overlapping field "m_iTime"
    */
/* TaskGoTo.cpp:871
   DWARF DIE: fba383
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexGoToPointAndStandStillTimed(CTaskComplexGoToPointAndStandStillTimed * this) */

void __thiscall
CTaskComplexGoToPointAndStandStillTimed::~CTaskComplexGoToPointAndStandStillTimed
          (CTaskComplexGoToPointAndStandStillTimed *this)

{
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732b8c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x732b8c` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x732b9c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x732b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexGoToPointAndStandStillTimed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732b7c | — |
| stmt_0 | StmtNode | call | 0x732b8c | 0 |
| expr_1 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x732b8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x732b9c | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x732b9c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732b8c | (ram, 0x31e360, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x732b8c | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x732b9c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x732b9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x732b7c\n0x732b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732b7c | 0x732b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x732b7c\n0x732b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732b7c | 0x732b9f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStillTim... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexGoToPointAndStandStillTimed["~CTaskComplexGoToPointAndStandStillTimed"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexGoToPointAndStandStillTimed -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexGoToPointAndStandStillTimed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x732b8c` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x732b9c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8828c0` | — | — | INDIRECTION | No | Yes |
| `0x8f9f98` | — | — | DATA | No | Yes |
| `0x9390d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToPointAndStandStillTimed::~CTaskComplexGoToPointAndStandStillTimed | CTaskComplexGoToPointAndStandStillTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillTimed`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillTimed {
        CTaskComplexGoToPointAndStandStill super_CTaskComplexGoToPointAndStandStill
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStillTimed()
        CTaskComplexGoToPointAndStandStillTimed()
        virtual ~CTaskComplexGoToPointAndStandStillTimed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9390b8`
