# Function: `ResetCheats`

> **Qualified Name:** `CCheat::ResetCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3231c0` |
| **Signature** | `void ResetCheats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3231c0` .. `0x3231cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3231c0
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ResetCheats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetCheats @ 0x4c36c8 | CCheat
 */

void CCheat::ResetCheats(void)

{
  ResetCheats();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3231cc` | **CALL** | `` | `(ram, 0x4c36c8, 8)` | Direct function call |
| 1 | `0x3231cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3231c0 | — |
| stmt_0 | StmtNode | call | 0x3231cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4c36c8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3231cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3231cc | (ram, 0x4c36c8, 8)() |  | (ram, 0x4c36c8, 8) | inferred |
| 1 | 0x3231cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231c0\n0x3231cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3231c0 | 0x3231cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231c0\n0x3231cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3231c0 | 0x3231cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c36c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetCheats["ResetCheats"]
    DoGameRestart_caller["DoGameRestart"]
    DoGameRestart_caller --> ResetCheats
    Init1_caller["Init1"]
    Init1_caller --> ResetCheats
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> ResetCheats
    ResetCheats_callee["ResetCheats"]
    ResetCheats -->|"call"| ResetCheats_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameRestart` | `—` | `0x80a528` |
| `Init1` | `CGame` | `0x65e394` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetCheats` | `CCheat` | `0x4c36c8` | `0x3231cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e5cc` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674a9c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a55c` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a5dc` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCheat::ResetCheats | CCheat | DATA | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

