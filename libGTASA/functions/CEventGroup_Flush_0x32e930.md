# Function: `Flush`

> **Qualified Name:** `CEventGroup::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e930` |
| **Signature** | `void Flush(CEventGroup * this, bool bKeepJoinGroupScriptCommands)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e930` .. `0x32e93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e930
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: void Flush(CEventGroup * this, bool bKeepJoinGroupScriptCommands)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x540830 | CEventGroup
 * TYPE: bool | bool
 * TYPE: CEventGroup * | CEventGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventGroup::Flush(CEventGroup *this,bool bKeepJoinGroupScriptCommands)

{
  Flush(this,bKeepJoinGroupScriptCommands);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e93c` | **CALL** | `` | `(ram, 0x540830, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32e93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bKeepJoinGroupScriptCommands | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bKeepJoinGroupScriptCommands | bool | 1 |
| this | CEventGroup * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e930 | — |
| stmt_0 | StmtNode | call | 0x32e93c | 0 |
| expr_1 | ExprNode | None (ram, 0x540830, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32e93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e93c | (ram, 0x540830, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x540830, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32e93c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e930\n0x32e93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e930 | 0x32e93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e930\n0x32e93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e930 | 0x32e93f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bKeepJoinGroupScriptCommands | bool |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540830, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    FlushIntelligence_caller["FlushIntelligence"]
    FlushIntelligence_caller --> Flush
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> Flush
    Process_caller["Process"]
    Process_caller --> Flush
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushIntelligence` | `CPedIntelligence` | `0x6be0e0` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CEventGroup` | `0x540830` | `0x32e93c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60bf8c` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd428` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be118` | CPedIntelligence::FlushIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventGroup::Flush | CEventGroup | DATA | Yes | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
