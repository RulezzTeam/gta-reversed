# Function: `CTaskSimplePlayerOnFoot`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328e90` |
| **Signature** | `void CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328e90` .. `0x328e9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328e90
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimplePlayerOnFoot @ 0x752e90 | CTaskSimplePlayerOnFoot
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 */

void __thiscall CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot *this)

{
  CTaskSimplePlayerOnFoot(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328e9c` | **CALL** | `` | `(ram, 0x752e90, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimplePlayerOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328e90 | — |
| stmt_0 | StmtNode | call | 0x328e9c | 0 |
| expr_1 | ExprNode | None (ram, 0x752e90, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328e9c | (ram, 0x752e90, 8)((register, 0x4000, 8)) |  | (ram, 0x752e90, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328e9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e90\n0x328e9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328e90 | 0x328e9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e90\n0x328e9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328e90 | 0x328e9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x752e90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePlayerOnFoot["CTaskSimplePlayerOnFoot"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> CTaskSimplePlayerOnFoot
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskSimplePlayerOnFoot
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskSimplePlayerOnFoot
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> CTaskSimplePlayerOnFoot
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> CTaskSimplePlayerOnFoot
    CTaskSimplePlayerOnFoot_callee["CTaskSimplePlayerOnFoot"]
    CTaskSimplePlayerOnFoot -->|"call"| CTaskSimplePlayerOnFoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x752e90` | `0x328e9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0e18` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd4ec` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710f88` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713a2c` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4e70` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | DATA | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
