# Function: `~CEventPlayerCommandToGroup`

> **Qualified Name:** `CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32af90` |
| **Signature** | `void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPlayerCommandToGroup` |
| **Class** | `CEventPlayerCommandToGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32af90` .. `0x32af9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32af90
 * Qualified namespace: CEventPlayerCommandToGroup
 * Class / struct (namespace): CEventPlayerCommandToGroup
 * Signature: void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventPlayerCommandToGroup @ 0x54c358 | CEventPlayerCommandToGroup
 * TYPE: CEventPlayerCommandToGroup * | CEventPlayerCommandToGroup
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */

void __thiscall
CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup *this)

{
  ~CEventPlayerCommandToGroup(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32af9c` | **CALL** | `` | `(ram, 0x54c358, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32af9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPlayerCommandToGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32af90 | — |
| stmt_0 | StmtNode | call | 0x32af9c | 0 |
| expr_1 | ExprNode | None (ram, 0x54c358, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32af9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32af9c | (ram, 0x54c358, 8)((register, 0x4000, 8)) |  | (ram, 0x54c358, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32af9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af90\n0x32af9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32af90 | 0x32af9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af90\n0x32af9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32af90 | 0x32af9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCommandToGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54c358, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPlayerCommandToGroup["~CEventPlayerCommandToGroup"]
    _CEventPlayerCommandToGroupGather_caller["~CEventPlayerCommandToGroupGather"]
    _CEventPlayerCommandToGroupGather_caller --> _CEventPlayerCommandToGroup
    TellGroupToStartFollowingPlayer_caller["TellGroupToStartFollowingPlayer"]
    TellGroupToStartFollowingPlayer_caller --> _CEventPlayerCommandToGroup
    _CEventPlayerCommandToGroupAttack_caller["~CEventPlayerCommandToGroupAttack"]
    _CEventPlayerCommandToGroupAttack_caller --> _CEventPlayerCommandToGroup
    _CEventPlayerCommandToGroup_callee["~CEventPlayerCommandToGroup"]
    _CEventPlayerCommandToGroup -->|"call"| _CEventPlayerCommandToGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEventPlayerCommandToGroupGather` | `CEventPlayerCommandToGroupGather` | `0x6c9ba4` |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` |
| `~CEventPlayerCommandToGroupAttack` | `CEventPlayerCommandToGroupAttack` | `0x6b4218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x54c358` | `0x32af9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b4228` | CEventPlayerCommandToGroupAttack::~CEventPlayerCommandToGroupAttack | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1e88` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9bb4` | CEventPlayerCommandToGroupGather::~CEventPlayerCommandToGroupGather | CEventPlayerCommandToGroupGather | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup | CEventPlayerCommandToGroup | DATA | Yes | Yes |

## Class Context: `CEventPlayerCommandToGroup`

```mermaid
classDiagram
    class CEventPlayerCommandToGroup {
        CEventEditableResponse super_CEventEditableResponse
        int m_iType
        CPed * m_pPed
        ~CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        virtual ~CEventPlayerCommandToGroup()
        virtual AffectsPedGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e840`
