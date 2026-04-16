# Function: `AssociateWithTask`

> **Qualified Name:** `CPedScriptedTaskRecordData::AssociateWithTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bffc0` |
| **Signature** | `void AssociateWithTask(CPedScriptedTaskRecordData * this, CTask * p)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecordData` |
| **Class** | `CPedScriptedTaskRecordData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6bffc0` .. `0x6bffcf` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:92
DWARF DIE: df5ac4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AssociateWithTask(CPedScriptedTaskRecordData * this, CTask * p)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bffc0
 * Qualified namespace: CPedScriptedTaskRecordData
 * Class / struct (namespace): CPedScriptedTaskRecordData
 * Signature: void AssociateWithTask(CPedScriptedTaskRecordData * this, CTask * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTask * | CTask
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedTaskRecord.cpp:92
   DWARF DIE: df5ac4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AssociateWithTask(CPedScriptedTaskRecordData * this, CTask * p) */

void __thiscall
CPedScriptedTaskRecordData::AssociateWithTask(CPedScriptedTaskRecordData *this,CTask *p)

{
  this->m_pEvent = (CEventScriptCommand *)0x0;
  this->m_pTask = p;
  this->m_iStage = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bffc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6bffc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x6bffc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bffc4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bffc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 5 | `0x6bffc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bffcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 13 | 15 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | CTask * | 1 |
| this | CPedScriptedTaskRecordData * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bffc0 | — |
| stmt_0 | StmtNode | store | 0x6bffc4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6bffc4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bffc4 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bffc4 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6bffc8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bffc8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6bffcc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bffc4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 1 | 0x6bffc4 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 2 | 0x6bffc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6bffc4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6bffc8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 5 | 0x6bffc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6bffcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bffc0\n0x6bffcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bffc0 | 0x6bffcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bffc0\n0x6bffcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bffc0 | 0x6bffcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | CTask * |
| parameter | this | CPedScriptedTaskRecordData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AssociateWithTask["AssociateWithTask"]
    AssociateWithTask_caller["AssociateWithTask"]
    AssociateWithTask_caller --> AssociateWithTask
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssociateWithTask` | `CPedScriptedTaskRecordData` | `0x31ef50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940858` | — | — | DATA | No | Yes |
| `0x31ef5c` | CPedScriptedTaskRecordData::AssociateWithTask | CPedScriptedTaskRecordData | COMPUTED_CALL | Yes | Yes |
| `0x87def8` | — | — | INDIRECTION | No | Yes |
| `0x8e72a0` | — | — | DATA | No | Yes |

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

