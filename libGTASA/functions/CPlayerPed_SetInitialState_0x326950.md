# Function: `SetInitialState`

> **Qualified Name:** `CPlayerPed::SetInitialState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326950` |
| **Signature** | `void SetInitialState(CPlayerPed * this, bool bReplay)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326950` .. `0x32695f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326950
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void SetInitialState(CPlayerPed * this, bool bReplay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetInitialState @ 0x6c0d50 | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::SetInitialState(CPlayerPed *this,bool bReplay)

{
  SetInitialState(this,bReplay);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32695c` | **CALL** | `` | `(ram, 0x6c0d50, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32695c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bReplay | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bReplay | bool | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326950 | — |
| stmt_0 | StmtNode | call | 0x32695c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0d50, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32695c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32695c | (ram, 0x6c0d50, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6c0d50, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32695c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326950\n0x32695c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326950 | 0x32695c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326950\n0x32695f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326950 | 0x32695f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bReplay | bool |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0d50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetInitialState["SetInitialState"]
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> SetInitialState
    SetInitialState_callee["SetInitialState"]
    SetInitialState -->|"call"| SetInitialState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` | `0x32695c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd3cc` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPlayerPed::SetInitialState | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
