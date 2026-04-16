# Function: `StaminaCheat`

> **Qualified Name:** `CCheat::StaminaCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2e5c` |
| **Signature** | `void StaminaCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4c2e5c` .. `0x4c2e8f` |

## Function Metadata

**Comment:**

cheat.cpp:2418
DWARF DIE: 518fa0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2e5c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void StaminaCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 */

/* cheat.cpp:2418
   DWARF DIE: 518fa0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::StaminaCheat(void)

{
  CStats::SetStatValue(0x16,1000.0);
  CStats::SetStatValue(0xe1,1000.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2e78` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x16, 2), (const, 0x447a0000, 4)` | Direct function call |
| 1 | `0x4c2e8c` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xe1, 2), (const, 0x447a0000, 4)` | Direct function call |
| 2 | `0x4c2e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2e5c | — |
| stmt_0 | StmtNode | call | 0x4c2e78 | 0 |
| expr_1 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x16, 2), (const, 0x447a0000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c2e8c | 1 |
| expr_3 | ExprNode | None (ram, 0x3257a0, 8), (const, 0xe1, 2), (const, 0x447a0000, 4) | — | — |
| stmt_4 | StmtNode | return | 0x4c2e8c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2e78 | (ram, 0x3257a0, 8)((const, 0x16, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x16, 2), (const, 0x447a0000, 4) | inferred |
| 1 | 0x4c2e8c | (ram, 0x3257a0, 8)((const, 0xe1, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0xe1, 2), (const, 0x447a0000, 4) | inferred |
| 2 | 0x4c2e8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2e5c\n0x4c2e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2e5c | 0x4c2e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2e5c\n0x4c2e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2e5c | 0x4c2e8f | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaminaCheat["StaminaCheat"]
    SetStatValue_callee["SetStatValue"]
    StaminaCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    StaminaCheat -->|"call"| SetStatValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2e78` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2e8c` | No | Yes | SetStatValue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f240` | — | — | DATA | No | Yes |
| `0x8718a0` | — | — | INDIRECTION | No | Yes |
| `0x8b4078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::StaminaCheat | CCheat | WRITE | Yes | Yes |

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

