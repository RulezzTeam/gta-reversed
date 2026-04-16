# Function: `StartPause`

> **Qualified Name:** `CCheat::StartPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3e4c` |
| **Signature** | `void StartPause(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4c3e4c` .. `0x4c3e4f` |

## Function Metadata

**Comment:**

cheat.cpp:4100
DWARF DIE: 51c5ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c3e4c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void StartPause(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartUserPause @ 0x604934 | CTimer
 */

/* cheat.cpp:4100
   DWARF DIE: 51c5ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::StartPause(void)

{
  CTimer::StartUserPause();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32630c` | **CALL** | `` | `(ram, 0x604934, 8)` | Direct function call |
| 1 | `0x32630c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326300 | — |
| stmt_0 | StmtNode | call | 0x32630c | 0 |
| expr_1 | ExprNode | None (ram, 0x604934, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32630c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32630c | (ram, 0x604934, 8)() |  | (ram, 0x604934, 8) | inferred |
| 1 | 0x32630c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326300\n0x4c3e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326300 | 0x4c3e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3e4c\n0x4c3e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c3e4c | 0x4c3e4f | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604934, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartPause["StartPause"]
    StartUserPause_callee["StartUserPause"]
    StartPause -->|"call"| StartUserPause_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartUserPause` | `CTimer` | `0x604934` | `0x32630c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871930` | — | — | INDIRECTION | No | Yes |
| `0x8b42d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x326300` | CTimer::StartUserPause | CCheat::StartPause | CCheat | UNCONDITIONAL_JUMP | No | Yes |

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

