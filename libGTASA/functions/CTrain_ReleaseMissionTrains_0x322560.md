# Function: `ReleaseMissionTrains`

> **Qualified Name:** `CTrain::ReleaseMissionTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322560` |
| **Signature** | `void ReleaseMissionTrains(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322560` .. `0x32256f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322560
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void ReleaseMissionTrains(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleaseMissionTrains @ 0x7a3a3c | CTrain
 */

void CTrain::ReleaseMissionTrains(void)

{
  ReleaseMissionTrains();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32256c` | **CALL** | `` | `(ram, 0x7a3a3c, 8)` | Direct function call |
| 1 | `0x32256c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322560 | — |
| stmt_0 | StmtNode | call | 0x32256c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a3a3c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32256c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32256c | (ram, 0x7a3a3c, 8)() |  | (ram, 0x7a3a3c, 8) | inferred |
| 1 | 0x32256c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322560\n0x32256c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322560 | 0x32256c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322560\n0x32256f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322560 | 0x32256f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a3a3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseMissionTrains["ReleaseMissionTrains"]
    Process_caller["Process"]
    Process_caller --> ReleaseMissionTrains
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> ReleaseMissionTrains
    ReleaseMissionTrains_callee["ReleaseMissionTrains"]
    ReleaseMissionTrains -->|"call"| ReleaseMissionTrains_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleaseMissionTrains` | `CTrain` | `0x7a3a3c` | `0x32256c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efcfc` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5295f8` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTrain::ReleaseMissionTrains | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
