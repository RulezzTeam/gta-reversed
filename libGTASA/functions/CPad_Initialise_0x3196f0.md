# Function: `Initialise`

> **Qualified Name:** `CPad::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3196f0` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3196f0` .. `0x3196ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3196f0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x5da88c | CPad
 */

void CPad::Initialise(void)

{
  Initialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3196fc` | **CALL** | `` | `(ram, 0x5da88c, 8)` | Direct function call |
| 1 | `0x3196fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3196f0 | — |
| stmt_0 | StmtNode | call | 0x3196fc | 0 |
| expr_1 | ExprNode | None (ram, 0x5da88c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3196fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3196fc | (ram, 0x5da88c, 8)() |  | (ram, 0x5da88c, 8) | inferred |
| 1 | 0x3196fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3196f0\n0x3196fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3196f0 | 0x3196fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3196f0\n0x3196ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3196f0 | 0x3196ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5da88c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    InitialiseOnceBeforeRW_caller["InitialiseOnceBeforeRW"]
    InitialiseOnceBeforeRW_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseOnceBeforeRW` | `CGame` | `0x5d592c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CPad` | `0x5da88c` | `0x3196fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d594c` | CGame::InitialiseOnceBeforeRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPad::Initialise | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

