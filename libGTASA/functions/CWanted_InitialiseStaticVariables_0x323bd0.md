# Function: `InitialiseStaticVariables`

> **Qualified Name:** `CWanted::InitialiseStaticVariables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323bd0` |
| **Signature** | `void InitialiseStaticVariables(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323bd0` .. `0x323bdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323bd0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void InitialiseStaticVariables(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseStaticVariables @ 0x604e34 | CWanted
 */

void CWanted::InitialiseStaticVariables(void)

{
  InitialiseStaticVariables();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323bdc` | **CALL** | `` | `(ram, 0x604e34, 8)` | Direct function call |
| 1 | `0x323bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323bd0 | — |
| stmt_0 | StmtNode | call | 0x323bdc | 0 |
| expr_1 | ExprNode | None (ram, 0x604e34, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323bdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323bdc | (ram, 0x604e34, 8)() |  | (ram, 0x604e34, 8) | inferred |
| 1 | 0x323bdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323bd0\n0x323bdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323bd0 | 0x323bdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323bd0\n0x323bdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323bd0 | 0x323bdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604e34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseStaticVariables["InitialiseStaticVariables"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> InitialiseStaticVariables
    InitialiseStaticVariables_callee["InitialiseStaticVariables"]
    InitialiseStaticVariables -->|"call"| InitialiseStaticVariables_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseStaticVariables` | `CWanted` | `0x604e34` | `0x323bdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5d14` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWanted::InitialiseStaticVariables | CWanted | DATA | Yes | Yes |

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

