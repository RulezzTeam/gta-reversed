# Function: `HandlePlayerBreath`

> **Qualified Name:** `CPlayerPed::HandlePlayerBreath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cb40` |
| **Signature** | `void HandlePlayerBreath(CPlayerPed * this, bool bUnderwater, float fRate)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cb40` .. `0x32cb4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cb40
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void HandlePlayerBreath(CPlayerPed * this, bool bUnderwater, float fRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandlePlayerBreath @ 0x6c3010 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::HandlePlayerBreath(CPlayerPed *this,bool bUnderwater,float fRate)

{
  HandlePlayerBreath(this,bUnderwater,fRate);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cb4c` | **CALL** | `` | `(ram, 0x6c3010, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32cb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fRate | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bUnderwater | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| fRate | float | 1 |
| bUnderwater | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cb40 | — |
| stmt_0 | StmtNode | call | 0x32cb4c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c3010, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32cb4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cb4c | (ram, 0x6c3010, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x5000, 4)) |  | (ram, 0x6c3010, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32cb4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb40\n0x32cb4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cb40 | 0x32cb4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb40\n0x32cb4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cb40 | 0x32cb4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | fRate | float |
| parameter | bUnderwater | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c3010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandlePlayerBreath["HandlePlayerBreath"]
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> HandlePlayerBreath
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> HandlePlayerBreath
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> HandlePlayerBreath
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> HandlePlayerBreath
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> HandlePlayerBreath
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    HandlePlayerBreath -->|"call"| HandlePlayerBreath_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HandlePlayerBreath` | `CPlayerPed` | `0x6c3010` | `0x32cb4c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x698668` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7564a0` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7741e4` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774240` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77449c` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7744c4` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782858` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7829e8` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac68c` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPlayerPed::HandlePlayerBreath | CPlayerPed | DATA | Yes | Yes |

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
