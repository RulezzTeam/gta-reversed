# Function: `Initialise`

> **Qualified Name:** `CRestart::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b8b0` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b8b0` .. `0x32b8bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b8b0
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x4ecd00 | CRestart
 */

void CRestart::Initialise(void)

{
  Initialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b8bc` | **CALL** | `` | `(ram, 0x4ecd00, 8)` | Direct function call |
| 1 | `0x32b8bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b8b0 | — |
| stmt_0 | StmtNode | call | 0x32b8bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4ecd00, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b8bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b8bc | (ram, 0x4ecd00, 8)() |  | (ram, 0x4ecd00, 8) | inferred |
| 1 | 0x32b8bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b8b0\n0x32b8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b8b0 | 0x32b8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b8b0\n0x32b8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b8b0 | 0x32b8bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ecd00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Initialise
    Load_caller["Load"]
    Load_caller --> Initialise
    Init1_caller["Init1"]
    Init1_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Load` | `CRestart` | `0x67f930` |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CRestart` | `0x4ecd00` | `0x32b8bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5d48` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e4bc` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f948` | CRestart::Load | CRestart | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CRestart::Initialise | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

