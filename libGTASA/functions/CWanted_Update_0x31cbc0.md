# Function: `Update`

> **Qualified Name:** `CWanted::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cbc0` |
| **Signature** | `void Update(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cbc0` .. `0x31cbcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cbc0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void Update(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x604f00 | CWanted
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CWanted::Update(CWanted *this)

{
  Update(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cbcc` | **CALL** | `` | `(ram, 0x604f00, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31cbcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cbc0 | — |
| stmt_0 | StmtNode | call | 0x31cbcc | 0 |
| expr_1 | ExprNode | None (ram, 0x604f00, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cbcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cbcc | (ram, 0x604f00, 8)((register, 0x4000, 8)) |  | (ram, 0x604f00, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31cbcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cbc0\n0x31cbcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cbc0 | 0x31cbcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cbc0\n0x31cbcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cbc0 | 0x31cbcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604f00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWanted` | `0x604f00` | `0x31cbcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c2230` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWanted::Update | CWanted | DATA | Yes | Yes |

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

