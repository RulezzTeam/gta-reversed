# Function: `AssociateWithEvent`

> **Qualified Name:** `CPedScriptedTaskRecordData::AssociateWithEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bffb4` |
| **Signature** | `void AssociateWithEvent(CPedScriptedTaskRecordData * this, CEventScriptCommand * p)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecordData` |
| **Class** | `CPedScriptedTaskRecordData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x6bffb4` .. `0x6bffbf` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:84
DWARF DIE: df5a92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AssociateWithEvent(CPedScriptedTaskRecordData * this, CEventScriptCommand * p)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bffb4
 * Qualified namespace: CPedScriptedTaskRecordData
 * Class / struct (namespace): CPedScriptedTaskRecordData
 * Signature: void AssociateWithEvent(CPedScriptedTaskRecordData * this, CEventScriptCommand * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedTaskRecord.cpp:84
   DWARF DIE: df5a92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AssociateWithEvent(CPedScriptedTaskRecordData * this,
   CEventScriptCommand * p) */

void __thiscall
CPedScriptedTaskRecordData::AssociateWithEvent
          (CPedScriptedTaskRecordData *this,CEventScriptCommand *p)

{
  this->m_pEvent = p;
  this->m_iStage = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bffb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x6bffb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bffb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6bffb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bffbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 8 | 1 |
| p | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedScriptedTaskRecordData * | 1 |
| p | CEventScriptCommand * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bffb4 | — |
| stmt_0 | StmtNode | store | 0x6bffb4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bffb4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6bffb8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bffb8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | return | 0x6bffbc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bffb4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 1 | 0x6bffb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6bffb8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x6bffb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6bffbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bffb4\n0x6bffbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bffb4 | 0x6bffbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bffb4\n0x6bffbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bffb4 | 0x6bffbf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedScriptedTaskRecordData * |
| parameter | p | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AssociateWithEvent["AssociateWithEvent"]
    AssociateWithEvent_caller["AssociateWithEvent"]
    AssociateWithEvent_caller --> AssociateWithEvent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssociateWithEvent` | `CPedScriptedTaskRecordData` | `0x31cc50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f6d8` | — | — | DATA | No | Yes |
| `0x31cc5c` | CPedScriptedTaskRecordData::AssociateWithEvent | CPedScriptedTaskRecordData | COMPUTED_CALL | Yes | Yes |
| `0x87def0` | — | — | INDIRECTION | No | Yes |
| `0x8e7288` | — | — | DATA | No | Yes |

## Class Context: `CPedScriptedTaskRecordData`

```mermaid
classDiagram
    class CPedScriptedTaskRecordData {
        int m_iCommandType
        CEventScriptCommand * m_pEvent
        CTask * m_pTask
        CPed * m_pPed
        int m_iStage
        AssociateWithEvent()
        Set()
        AssociateWithTask()
        SetAsGroupTask()
        SetAsAttractorScriptTask()
    }
    note "No inheritance relations found"
```

