# Function: `TakeRemoteControlledCarFromPlayer`

> **Qualified Name:** `CRemote::TakeRemoteControlledCarFromPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ed0` |
| **Signature** | `void TakeRemoteControlledCarFromPlayer(bool bCreateExplosion)` |
| **Return Type** | `void` |
| **Namespace** | `CRemote` |
| **Class** | `CRemote` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ed0` .. `0x330edf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ed0
 * Qualified namespace: CRemote
 * Class / struct (namespace): CRemote
 * Signature: void TakeRemoteControlledCarFromPlayer(bool bCreateExplosion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeRemoteControlledCarFromPlayer @ 0x4ecab0 | CRemote
 * TYPE: bool | bool
 */

void CRemote::TakeRemoteControlledCarFromPlayer(bool bCreateExplosion)

{
  TakeRemoteControlledCarFromPlayer(bCreateExplosion);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330edc` | **CALL** | `` | `(ram, 0x4ecab0, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x330edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCreateExplosion | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCreateExplosion | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330ed0 | — |
| stmt_0 | StmtNode | call | 0x330edc | 0 |
| expr_1 | ExprNode | None (ram, 0x4ecab0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x330edc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330edc | (ram, 0x4ecab0, 8)((register, 0x4000, 1)) |  | (ram, 0x4ecab0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x330edc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ed0\n0x330edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ed0 | 0x330edc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ed0\n0x330edf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ed0 | 0x330edf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCreateExplosion | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ecab0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeRemoteControlledCarFromPlayer["TakeRemoteControlledCarFromPlayer"]
    BlowUpRCBuggy_caller["BlowUpRCBuggy"]
    BlowUpRCBuggy_caller --> TakeRemoteControlledCarFromPlayer
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> TakeRemoteControlledCarFromPlayer
    TakeRemoteControlledCarFromPlayer_callee["TakeRemoteControlledCarFromPlayer"]
    TakeRemoteControlledCarFromPlayer -->|"call"| TakeRemoteControlledCarFromPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpRCBuggy` | `CPlayerInfo` | `0x5f0b50` |
| `ProcessAI` | `CAutomobile` | `0x778274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeRemoteControlledCarFromPlayer` | `CRemote` | `0x4ecab0` | `0x330edc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0b78` | CPlayerInfo::BlowUpRCBuggy | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778928` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77896c` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CRemote::TakeRemoteControlledCarFromPlayer | CRemote | DATA | Yes | Yes |

## Class Context: `CRemote`

```mermaid
classDiagram
    class CRemote {
        undefined ?
        TakeRemoteControlOfCar()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
    }
    note "No inheritance relations found"
```

