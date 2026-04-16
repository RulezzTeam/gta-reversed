# Function: `~CTaskComplexGoToPointAndStandStillAndAchieveHeading`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::~CTaskComplexGoToPointAndStandStillAndAchieveHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7336a4` |
| **Signature** | `void ~CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7336a4` .. `0x7336c7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1164
DWARF DIE: fbc07e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7336a4
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: void ~CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 */

/* TaskGoTo.cpp:1164
   DWARF DIE: fbc07e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading
   * this) */

void __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::
~CTaskComplexGoToPointAndStandStillAndAchieveHeading
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this)

{
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7336b4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x7336b4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7336c4` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7336c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7336a4 | — |
| stmt_0 | StmtNode | call | 0x7336b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7336b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7336c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7336c4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7336b4 | (ram, 0x31e360, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x7336b4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7336c4 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7336c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7336a4\n0x7336c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7336a4 | 0x7336c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7336a4\n0x7336c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7336a4 | 0x7336c7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexGoToPointAndStandStillAndAchieveHeading["~CTaskComplexGoToPointAndStandStillAndAchieveHeading"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexGoToPointAndStandStillAndAchieveHeading -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexGoToPointAndStandStillAndAchieveHeading -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7336b4` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x7336c4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882938` | — | — | INDIRECTION | No | Yes |
| `0x8fa1b0` | — | — | DATA | No | Yes |
| `0x9391c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToPointAndStandStillAndAchieveHeading::~CTaskComplexGoToPointAndStandStillAndAchieveHeading | CTaskComplexGoToPointAndStandStillAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
