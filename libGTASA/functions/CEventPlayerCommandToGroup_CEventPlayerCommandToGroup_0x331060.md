# Function: `CEventPlayerCommandToGroup`

> **Qualified Name:** `CEventPlayerCommandToGroup::CEventPlayerCommandToGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331060` |
| **Signature** | `void CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this, int iType, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPlayerCommandToGroup` |
| **Class** | `CEventPlayerCommandToGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331060` .. `0x33106f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331060
 * Qualified namespace: CEventPlayerCommandToGroup
 * Class / struct (namespace): CEventPlayerCommandToGroup
 * Signature: void CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this, int iType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventPlayerCommandToGroup @ 0x54bd64 | CEventPlayerCommandToGroup
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEventPlayerCommandToGroup * | CEventPlayerCommandToGroup
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */

void __thiscall
CEventPlayerCommandToGroup::CEventPlayerCommandToGroup
          (CEventPlayerCommandToGroup *this,int iType,CPed *pPed)

{
  CEventPlayerCommandToGroup(this,iType,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33106c` | **CALL** | `` | `(ram, 0x54bd64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33106c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| pPed | CPed * | 1 |
| this | CEventPlayerCommandToGroup * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331060 | — |
| stmt_0 | StmtNode | call | 0x33106c | 0 |
| expr_1 | ExprNode | None (ram, 0x54bd64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33106c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33106c | (ram, 0x54bd64, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x54bd64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33106c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331060\n0x33106c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331060 | 0x33106c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331060\n0x33106f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331060 | 0x33106f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | pPed | CPed * |
| parameter | this | CEventPlayerCommandToGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54bd64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPlayerCommandToGroup["CEventPlayerCommandToGroup"]
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventPlayerCommandToGroup
    PlayerGaveCommand_Attack_caller["PlayerGaveCommand_Attack"]
    PlayerGaveCommand_Attack_caller --> CEventPlayerCommandToGroup
    TellGroupToStartFollowingPlayer_caller["TellGroupToStartFollowingPlayer"]
    TellGroupToStartFollowingPlayer_caller --> CEventPlayerCommandToGroup
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventPlayerCommandToGroup
    CEventPlayerCommandToGroup_callee["CEventPlayerCommandToGroup"]
    CEventPlayerCommandToGroup -->|"call"| CEventPlayerCommandToGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloneEditable` | `CEventPlayerCommandToGroupGather` | `0x6c9bd0` |
| `PlayerGaveCommand_Attack` | `CPedGroup` | `0x6b1ed4` |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` |
| `CloneEditable` | `CEventPlayerCommandToGroupAttack` | `0x6b4244` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x54bd64` | `0x33106c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b4268` | CEventPlayerCommandToGroupAttack::CloneEditable | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1de0` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1e30` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9bf4` | CEventPlayerCommandToGroupGather::CloneEditable | CEventPlayerCommandToGroupGather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1f08` | CPedGroup::PlayerGaveCommand_Attack | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEventPlayerCommandToGroup::CEventPlayerCommandToGroup | CEventPlayerCommandToGroup | DATA | Yes | Yes |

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
