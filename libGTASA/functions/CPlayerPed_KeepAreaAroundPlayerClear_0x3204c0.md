# Function: `KeepAreaAroundPlayerClear`

> **Qualified Name:** `CPlayerPed::KeepAreaAroundPlayerClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3204c0` |
| **Signature** | `void KeepAreaAroundPlayerClear(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3204c0` .. `0x3204cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3204c0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void KeepAreaAroundPlayerClear(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: KeepAreaAroundPlayerClear @ 0x6c7718 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::KeepAreaAroundPlayerClear(CPlayerPed *this)

{
  KeepAreaAroundPlayerClear(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3204cc` | **CALL** | `` | `(ram, 0x6c7718, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3204cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3204c0 | — |
| stmt_0 | StmtNode | call | 0x3204cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6c7718, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3204cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3204cc | (ram, 0x6c7718, 8)((register, 0x4000, 8)) |  | (ram, 0x6c7718, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3204cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3204c0\n0x3204cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3204c0 | 0x3204cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3204c0\n0x3204cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3204c0 | 0x3204cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c7718, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    KeepAreaAroundPlayerClear["KeepAreaAroundPlayerClear"]
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> KeepAreaAroundPlayerClear
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> KeepAreaAroundPlayerClear
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> KeepAreaAroundPlayerClear
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> KeepAreaAroundPlayerClear
    KeepAreaAroundPlayerClear_callee["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear -->|"call"| KeepAreaAroundPlayerClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` | `0x3204cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77d1a8` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78767c` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7949f4` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799e10` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | DATA | Yes | Yes |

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
