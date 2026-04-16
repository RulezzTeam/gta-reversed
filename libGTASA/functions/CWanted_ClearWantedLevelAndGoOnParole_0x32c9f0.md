# Function: `ClearWantedLevelAndGoOnParole`

> **Qualified Name:** `CWanted::ClearWantedLevelAndGoOnParole`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c9f0` |
| **Signature** | `void ClearWantedLevelAndGoOnParole(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c9f0` .. `0x32c9ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c9f0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void ClearWantedLevelAndGoOnParole(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearWantedLevelAndGoOnParole @ 0x606000 | CWanted
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CWanted::ClearWantedLevelAndGoOnParole(CWanted *this)

{
  ClearWantedLevelAndGoOnParole(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c9fc` | **CALL** | `` | `(ram, 0x606000, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c9fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c9f0 | — |
| stmt_0 | StmtNode | call | 0x32c9fc | 0 |
| expr_1 | ExprNode | None (ram, 0x606000, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c9fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c9fc | (ram, 0x606000, 8)((register, 0x4000, 8)) |  | (ram, 0x606000, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c9fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c9f0\n0x32c9fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c9f0 | 0x32c9fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c9f0\n0x32c9ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c9f0 | 0x32c9ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x606000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearWantedLevelAndGoOnParole["ClearWantedLevelAndGoOnParole"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> ClearWantedLevelAndGoOnParole
    Buy_caller["Buy"]
    Buy_caller --> ClearWantedLevelAndGoOnParole
    Update_caller["Update"]
    Update_caller --> ClearWantedLevelAndGoOnParole
    ClearWantedLevelAndGoOnParole_callee["ClearWantedLevelAndGoOnParole"]
    ClearWantedLevelAndGoOnParole -->|"call"| ClearWantedLevelAndGoOnParole_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `Buy` | `CShopping` | `0x52f65c` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearWantedLevelAndGoOnParole` | `CWanted` | `0x606000` | `0x32c9fc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50a388` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4b18` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fd44` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWanted::ClearWantedLevelAndGoOnParole | CWanted | DATA | Yes | Yes |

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

