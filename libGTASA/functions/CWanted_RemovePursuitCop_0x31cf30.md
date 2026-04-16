# Function: `RemovePursuitCop`

> **Qualified Name:** `CWanted::RemovePursuitCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cf30` |
| **Signature** | `void RemovePursuitCop(CWanted * this, CCopPed * pCopPed)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cf30` .. `0x31cf3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cf30
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void RemovePursuitCop(CWanted * this, CCopPed * pCopPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePursuitCop @ 0x606a80 | CWanted
 * TYPE: CCopPed * | CCopPed
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CWanted::RemovePursuitCop(CWanted *this,CCopPed *pCopPed)

{
  RemovePursuitCop(this,pCopPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cf3c` | **CALL** | `` | `(ram, 0x606a80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31cf3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCopPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCopPed | CCopPed * | 1 |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cf30 | — |
| stmt_0 | StmtNode | call | 0x31cf3c | 0 |
| expr_1 | ExprNode | None (ram, 0x606a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cf3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cf3c | (ram, 0x606a80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x606a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31cf3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf30\n0x31cf3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cf30 | 0x31cf3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf30\n0x31cf3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cf30 | 0x31cf3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCopPed | CCopPed * |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x606a80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePursuitCop["RemovePursuitCop"]
    PersistPursuit_caller["PersistPursuit"]
    PersistPursuit_caller --> RemovePursuitCop
    _CCopPed_caller["~CCopPed"]
    _CCopPed_caller --> RemovePursuitCop
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> RemovePursuitCop
    _CTaskComplexPolicePursuit_caller["~CTaskComplexPolicePursuit"]
    _CTaskComplexPolicePursuit_caller --> RemovePursuitCop
    _CCopPed_caller["~CCopPed"]
    _CCopPed_caller --> RemovePursuitCop
    ClearPursuit_caller["ClearPursuit"]
    ClearPursuit_caller --> RemovePursuitCop
    _CTaskComplexPolicePursuit_caller["~CTaskComplexPolicePursuit"]
    _CTaskComplexPolicePursuit_caller --> RemovePursuitCop
    RemovePursuitCop_callee["RemovePursuitCop"]
    RemovePursuitCop -->|"call"| RemovePursuitCop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PersistPursuit` | `CTaskComplexPolicePursuit` | `0x75a554` |
| `~CCopPed` | `CCopPed` | `0x6943f8` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759ee4` |
| `~CCopPed` | `CCopPed` | `0x6941e8` |
| `ClearPursuit` | `CTaskComplexPolicePursuit` | `0x759ea4` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePursuitCop` | `CWanted` | `0x606a80` | `0x31cf3c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x611c30` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694220` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694430` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759e80` | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759f24` | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a5f0` | CTaskComplexPolicePursuit::PersistPursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759ed4` | CTaskComplexPolicePursuit::ClearPursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWanted::RemovePursuitCop | CWanted | DATA | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

