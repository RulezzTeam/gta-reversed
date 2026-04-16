# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleTriggerEvent::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9ff0` |
| **Signature** | `bool MakeAbortable(CTaskSimpleTriggerEvent * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleTriggerEvent` |
| **Class** | `CTaskSimpleTriggerEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6f9ff0` .. `0x6f9ff7` |

## Function Metadata

**Comment:**

TaskBasic.h:2614
DWARF DIE: ee6dd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleTriggerEvent * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9ff0
 * Qualified namespace: CTaskSimpleTriggerEvent
 * Class / struct (namespace): CTaskSimpleTriggerEvent
 * Signature: bool MakeAbortable(CTaskSimpleTriggerEvent * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskSimpleTriggerEvent * | CTaskSimpleTriggerEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:2614
   DWARF DIE: ee6dd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleTriggerEvent * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleTriggerEvent::MakeAbortable
          (CTaskSimpleTriggerEvent *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9ff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x6f9ff4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskSimpleTriggerEvent * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9ff0 | — |
| stmt_0 | StmtNode | return | 0x6f9ff4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9ff4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9ff4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x6f9ff4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9ff0\n0x6f9ff4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9ff0 | 0x6f9ff4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9ff0\n0x6f9ff7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9ff0 | 0x6f9ff7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskSimpleTriggerEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880070` | — | — | INDIRECTION | No | Yes |
| `0x8efc50` | — | — | DATA | No | Yes |
| `0x935c08` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleTriggerEvent`

```mermaid
classDiagram
    class CTaskSimpleTriggerEvent {
        CTaskSimple super_CTaskSimple
        CEvent * m_pEvent
        virtual ProcessPed()
        virtual ~CTaskSimpleTriggerEvent()
        virtual ~CTaskSimpleTriggerEvent()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935bc0`
