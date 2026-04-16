# Function: `ClearKeyBoardHistory`

> **Qualified Name:** `CPad::ClearKeyBoardHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b030` |
| **Signature** | `void ClearKeyBoardHistory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b030` .. `0x31b03f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b030
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void ClearKeyBoardHistory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearKeyBoardHistory @ 0x5dac28 | CPad
 */

void CPad::ClearKeyBoardHistory(void)

{
  ClearKeyBoardHistory();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b03c` | **CALL** | `` | `(ram, 0x5dac28, 8)` | Direct function call |
| 1 | `0x31b03c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b030 | — |
| stmt_0 | StmtNode | call | 0x31b03c | 0 |
| expr_1 | ExprNode | None (ram, 0x5dac28, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b03c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b03c | (ram, 0x5dac28, 8)() |  | (ram, 0x5dac28, 8) | inferred |
| 1 | 0x31b03c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b030\n0x31b03c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b030 | 0x31b03c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b030\n0x31b03f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b030 | 0x31b03f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dac28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearKeyBoardHistory["ClearKeyBoardHistory"]
    Menu_SwitchOffToGame_caller["Menu_SwitchOffToGame"]
    Menu_SwitchOffToGame_caller --> ClearKeyBoardHistory
    Menu_SwitchOnFromGame_caller["Menu_SwitchOnFromGame"]
    Menu_SwitchOnFromGame_caller --> ClearKeyBoardHistory
    ClearKeyBoardHistory_callee["ClearKeyBoardHistory"]
    ClearKeyBoardHistory -->|"call"| ClearKeyBoardHistory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SwitchOffToGame` | `—` | `0x4682f0` |
| `Menu_SwitchOnFromGame` | `—` | `0x467f3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearKeyBoardHistory` | `CPad` | `0x5dac28` | `0x31b03c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467fac` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468354` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPad::ClearKeyBoardHistory | CPad | DATA | Yes | Yes |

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

