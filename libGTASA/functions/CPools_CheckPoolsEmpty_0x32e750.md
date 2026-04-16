# Function: `CheckPoolsEmpty`

> **Qualified Name:** `CPools::CheckPoolsEmpty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e750` |
| **Signature** | `void CheckPoolsEmpty(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e750` .. `0x32e75f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e750
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: void CheckPoolsEmpty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckPoolsEmpty @ 0x5f233c | CPools
 */

void CPools::CheckPoolsEmpty(void)

{
  CheckPoolsEmpty();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e75c` | **CALL** | `` | `(ram, 0x5f233c, 8)` | Direct function call |
| 1 | `0x32e75c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e750 | — |
| stmt_0 | StmtNode | call | 0x32e75c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f233c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e75c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e75c | (ram, 0x5f233c, 8)() |  | (ram, 0x5f233c, 8) | inferred |
| 1 | 0x32e75c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e750\n0x32e75c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e750 | 0x32e75c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e750\n0x32e75f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e750 | 0x32e75f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f233c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckPoolsEmpty["CheckPoolsEmpty"]
    ClearForRestart_caller["ClearForRestart"]
    ClearForRestart_caller --> CheckPoolsEmpty
    CheckPoolsEmpty_callee["CheckPoolsEmpty"]
    CheckPoolsEmpty -->|"call"| CheckPoolsEmpty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearForRestart` | `CWorld` | `0x6073f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckPoolsEmpty` | `CPools` | `0x5f233c` | `0x32e75c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607514` | CWorld::ClearForRestart | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPools::CheckPoolsEmpty | CPools | DATA | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

