# Function: `CanPlayerStartMission`

> **Qualified Name:** `CPlayerPed::CanPlayerStartMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eb00` |
| **Signature** | `Bool8 CanPlayerStartMission(CPlayerPed * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eb00` .. `0x32eb0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eb00
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: Bool8 CanPlayerStartMission(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPlayerStartMission @ 0x6c1fc4 | CPlayerPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Bool8 __thiscall CPlayerPed::CanPlayerStartMission(CPlayerPed *this)

{
  Bool8 BVar1;
  
  BVar1 = CanPlayerStartMission(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eb0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6c1fc4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32eb0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32eb0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eb00 | — |
| stmt_0 | StmtNode | call | 0x32eb0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6c1fc4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eb0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32eb0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eb0c | (register, 0x4000, 1) = (ram, 0x6c1fc4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6c1fc4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32eb0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32eb0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb00\n0x32eb0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eb00 | 0x32eb0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb00\n0x32eb0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eb00 | 0x32eb0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c1fc4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPlayerStartMission["CanPlayerStartMission"]
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> CanPlayerStartMission
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> CanPlayerStartMission
    Update_caller["Update"]
    Update_caller --> CanPlayerStartMission
    CanPlayerStartMission_callee["CanPlayerStartMission"]
    CanPlayerStartMission -->|"call"| CanPlayerStartMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `Update` | `CPickup` | `0x4e4ab4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPlayerStartMission` | `CPlayerPed` | `0x6c1fc4` | `0x32eb0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb148` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4e60` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a85c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPlayerPed::CanPlayerStartMission | CPlayerPed | DATA | Yes | Yes |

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
