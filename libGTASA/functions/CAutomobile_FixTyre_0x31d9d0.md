# Function: `FixTyre`

> **Qualified Name:** `CAutomobile::FixTyre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d9d0` |
| **Signature** | `void FixTyre(CAutomobile * this, eWheels tyre)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d9d0` .. `0x31d9df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d9d0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void FixTyre(CAutomobile * this, eWheels tyre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FixTyre @ 0x77e04c | CAutomobile
 * TYPE: eWheels | eWheels
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::FixTyre(CAutomobile *this,eWheels tyre)

{
  FixTyre(this,tyre);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d9dc` | **CALL** | `` | `(ram, 0x77e04c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31d9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tyre | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tyre | eWheels | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d9d0 | — |
| stmt_0 | StmtNode | call | 0x31d9dc | 0 |
| expr_1 | ExprNode | None (ram, 0x77e04c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31d9dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d9dc | (ram, 0x77e04c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x77e04c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31d9dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d9d0\n0x31d9dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d9d0 | 0x31d9dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d9d0\n0x31d9df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d9d0 | 0x31d9df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tyre | eWheels |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77e04c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FixTyre["FixTyre"]
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> FixTyre
    Buy_caller["Buy"]
    Buy_caller --> FixTyre
    FixTyre_callee["FixTyre"]
    FixTyre -->|"call"| FixTyre_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `Buy` | `CShopping` | `0x52f65c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FixTyre` | `CAutomobile` | `0x77e04c` | `0x31d9dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52834c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f928` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f934` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f940` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f968` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAutomobile::FixTyre | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
