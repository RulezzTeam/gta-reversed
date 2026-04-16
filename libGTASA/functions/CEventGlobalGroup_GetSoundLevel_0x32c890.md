# Function: `GetSoundLevel`

> **Qualified Name:** `CEventGlobalGroup::GetSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c890` |
| **Signature** | `float GetSoundLevel(CEventGlobalGroup * this, CEntity * pCause, CVector * vecPos)` |
| **Return Type** | `float` |
| **Namespace** | `CEventGlobalGroup` |
| **Class** | `CEventGlobalGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c890` .. `0x32c89f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c890
 * Qualified namespace: CEventGlobalGroup
 * Class / struct (namespace): CEventGlobalGroup
 * Signature: float GetSoundLevel(CEventGlobalGroup * this, CEntity * pCause, CVector * vecPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundLevel @ 0x541250 | CEventGlobalGroup
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall
CEventGlobalGroup::GetSoundLevel(CEventGlobalGroup *this,CEntity *pCause,CVector *vecPos)

{
  float fVar1;
  
  fVar1 = GetSoundLevel(this,pCause,vecPos);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c89c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x541250, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pCause | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecPos | CVector * | 1 |
| pCause | CEntity * | 1 |
| this | CEventGlobalGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c890 | — |
| stmt_0 | StmtNode | call | 0x32c89c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x541250, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c89c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c89c | (register, 0x5000, 4) = (ram, 0x541250, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x5000, 4) | (ram, 0x541250, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c89c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c890\n0x32c89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c890 | 0x32c89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c890\n0x32c89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c890 | 0x32c89f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecPos | CVector * |
| parameter | pCause | CEntity * |
| parameter | this | CEventGlobalGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541250, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundLevel["GetSoundLevel"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> GetSoundLevel
    GetSoundLevel_callee["GetSoundLevel"]
    GetSoundLevel -->|"call"| GetSoundLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundLevel` | `CEventGlobalGroup` | `0x541250` | `0x32c89c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x503258` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CEventGlobalGroup::GetSoundLevel | CEventGlobalGroup | DATA | Yes | Yes |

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
