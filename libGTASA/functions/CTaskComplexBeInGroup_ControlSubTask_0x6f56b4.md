# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexBeInGroup::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f56b4` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexBeInGroup * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6f56b4` .. `0x6f56df` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4007
DWARF DIE: edf96c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexBeInGroup * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f56b4
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: CTask * ControlSubTask(CTaskComplexBeInGroup * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MonitorSecondaryGroupTask @ 0x6f56e0 | CTaskComplexBeInGroup
 * CALLEE: MonitorMainGroupTask @ 0x6f5848 | CTaskComplexBeInGroup
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4007
   DWARF DIE: edf96c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexBeInGroup * this, CPed * pPed) */

CTask * __thiscall CTaskComplexBeInGroup::ControlSubTask(CTaskComplexBeInGroup *this,CPed *pPed)

{
  CTask *pCVar1;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  MonitorSecondaryGroupTask(this,pPed);
  pCVar1 = MonitorMainGroupTask(this,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f56c8` | **CALL** | `` | `(ram, 0x6f56e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6f56dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f5848, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x6f56dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 22 | 38 | 16 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 39 | 1 |
| this | (register, 0x4000, 8) | ? | — | 22 | 38 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexBeInGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexBeInGroup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f56b4 | — |
| stmt_0 | StmtNode | call | 0x6f56c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x6f56e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6f56dc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x6f5848, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_4 | StmtNode | return | 0x6f56dc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f56c8 | (ram, 0x6f56e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6f56e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6f56dc | (register, 0x4000, 8) = (ram, 0x6f5848, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6f5848, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x6f56dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f56b4\n0x6f56dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f56b4 | 0x6f56dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f56b4\n0x6f56df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f56b4 | 0x6f56df | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexBeInGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f56e0, 8) |
| call_arg | callee: (ram, 0x6f5848, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    MonitorSecondaryGroupTask_callee["MonitorSecondaryGroupTask"]
    ControlSubTask -->|"call"| MonitorSecondaryGroupTask_callee
    MonitorMainGroupTask_callee["MonitorMainGroupTask"]
    ControlSubTask -->|"call"| MonitorMainGroupTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MonitorSecondaryGroupTask` | `CTaskComplexBeInGroup` | `0x6f56e0` | `0x6f56c8` | No | No |  |
| `MonitorMainGroupTask` | `CTaskComplexBeInGroup` | `0x6f5848` | `0x6f56dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fb60` | — | — | INDIRECTION | No | Yes |
| `0x8ee880` | — | — | DATA | No | Yes |
| `0x9351f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexBeInGroup::ControlSubTask | CTaskComplexBeInGroup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInGroup`

```mermaid
classDiagram
    class CTaskComplexBeInGroup {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        bool m_bIsLeader
        CPed * m_pPed
        CTask * m_pTaskMainGroup
        CreateTask()
        CTaskComplexBeInGroup()
        CreateTask()
        CTaskComplexBeInGroup()
        virtual ~CTaskComplexBeInGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935180`
