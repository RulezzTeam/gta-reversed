# Function: `AddEventsToGroup`

> **Qualified Name:** `CEventGlobalGroup::AddEventsToGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ac60` |
| **Signature** | `void AddEventsToGroup(CEventGlobalGroup * this, CPedGroup * pPedGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGlobalGroup` |
| **Class** | `CEventGlobalGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ac60` .. `0x31ac6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ac60
 * Qualified namespace: CEventGlobalGroup
 * Class / struct (namespace): CEventGlobalGroup
 * Signature: void AddEventsToGroup(CEventGlobalGroup * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddEventsToGroup @ 0x5411cc | CEventGlobalGroup
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventGlobalGroup::AddEventsToGroup(CEventGlobalGroup *this,CPedGroup *pPedGroup)

{
  AddEventsToGroup(this,pPedGroup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ac6c` | **CALL** | `` | `(ram, 0x5411cc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ac6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGlobalGroup * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ac60 | — |
| stmt_0 | StmtNode | call | 0x31ac6c | 0 |
| expr_1 | ExprNode | None (ram, 0x5411cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ac6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ac6c | (ram, 0x5411cc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5411cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ac6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac60\n0x31ac6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ac60 | 0x31ac6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac60\n0x31ac6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ac60 | 0x31ac6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGlobalGroup * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5411cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEventsToGroup["AddEventsToGroup"]
    Process_caller["Process"]
    Process_caller --> AddEventsToGroup
    AddEventsToGroup_callee["AddEventsToGroup"]
    AddEventsToGroup -->|"call"| AddEventsToGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddEventsToGroup` | `CEventGlobalGroup` | `0x5411cc` | `0x31ac6c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60bea4` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bec0` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bedc` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bef8` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bf18` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bf38` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bf58` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bf78` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventGlobalGroup::AddEventsToGroup | CEventGlobalGroup | DATA | Yes | Yes |

## Class Context: `CEventGlobalGroup`

```mermaid
classDiagram
    class CEventGlobalGroup {
        CEventGroup super_CEventGroup
        AddEventsToGroup()
        GetSoundLevel()
        AddEventsToPed()
        CEventGlobalGroup()
        virtual ~CEventGlobalGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb78`
