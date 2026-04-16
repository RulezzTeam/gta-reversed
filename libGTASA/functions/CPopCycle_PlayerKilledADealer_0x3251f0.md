# Function: `PlayerKilledADealer`

> **Qualified Name:** `CPopCycle::PlayerKilledADealer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3251f0` |
| **Signature** | `void PlayerKilledADealer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3251f0` .. `0x3251ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3251f0
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void PlayerKilledADealer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayerKilledADealer @ 0x6cb3dc | CPopCycle
 */

void CPopCycle::PlayerKilledADealer(void)

{
  PlayerKilledADealer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3251fc` | **CALL** | `` | `(ram, 0x6cb3dc, 8)` | Direct function call |
| 1 | `0x3251fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3251f0 | — |
| stmt_0 | StmtNode | call | 0x3251fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6cb3dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3251fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3251fc | (ram, 0x6cb3dc, 8)() |  | (ram, 0x6cb3dc, 8) | inferred |
| 1 | 0x3251fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251f0\n0x3251fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3251f0 | 0x3251fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251f0\n0x3251ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3251f0 | 0x3251ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cb3dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerKilledADealer["PlayerKilledADealer"]
    RegisterKillByPlayer_caller["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller --> PlayerKilledADealer
    PlayerKilledADealer_callee["PlayerKilledADealer"]
    PlayerKilledADealer -->|"call"| PlayerKilledADealer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterKillByPlayer` | `CDarkel` | `0x4c908c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayerKilledADealer` | `CPopCycle` | `0x6cb3dc` | `0x3251fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c93e4` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPopCycle::PlayerKilledADealer | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

