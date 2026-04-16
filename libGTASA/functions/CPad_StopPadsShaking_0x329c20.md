# Function: `StopPadsShaking`

> **Qualified Name:** `CPad::StopPadsShaking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329c20` |
| **Signature** | `void StopPadsShaking(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329c20` .. `0x329c2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329c20
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void StopPadsShaking(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopPadsShaking @ 0x5dc3bc | CPad
 */

void CPad::StopPadsShaking(void)

{
  StopPadsShaking();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329c2c` | **CALL** | `` | `(ram, 0x5dc3bc, 8)` | Direct function call |
| 1 | `0x329c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329c20 | — |
| stmt_0 | StmtNode | call | 0x329c2c | 0 |
| expr_1 | ExprNode | None (ram, 0x5dc3bc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329c2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329c2c | (ram, 0x5dc3bc, 8)() |  | (ram, 0x5dc3bc, 8) | inferred |
| 1 | 0x329c2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c20\n0x329c2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329c20 | 0x329c2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c20\n0x329c2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329c20 | 0x329c2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dc3bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopPadsShaking["StopPadsShaking"]
    RetryLoadFile_caller["RetryLoadFile"]
    RetryLoadFile_caller --> StopPadsShaking
    Initialise_caller["Initialise"]
    Initialise_caller --> StopPadsShaking
    DoGameRestart_caller["DoGameRestart"]
    DoGameRestart_caller --> StopPadsShaking
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> StopPadsShaking
    StopPadsShaking_callee["StopPadsShaking"]
    StopPadsShaking -->|"call"| StopPadsShaking_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RetryLoadFile` | `CStreaming` | `0x494220` |
| `Initialise` | `CMenuManager` | `0x6138ec` |
| `DoGameRestart` | `—` | `0x80a528` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopPadsShaking` | `CPad` | `0x5dc3bc` | `0x329c2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x494238` | CStreaming::RetryLoadFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f08c4` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61393c` | CMenuManager::Initialise | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a560` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPad::StopPadsShaking | CPad | DATA | Yes | Yes |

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

