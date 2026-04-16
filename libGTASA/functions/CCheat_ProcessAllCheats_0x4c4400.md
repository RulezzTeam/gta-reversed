# Function: `ProcessAllCheats`

> **Qualified Name:** `CCheat::ProcessAllCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4400` |
| **Signature** | `void ProcessAllCheats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4c4400` .. `0x4c4403` |

## Function Metadata

**Comment:**

cheat.cpp:3519
DWARF DIE: 51cb9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4400
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ProcessAllCheats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* cheat.cpp:3519
   DWARF DIE: 51cb9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::ProcessAllCheats(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4400` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4400 | — |
| stmt_0 | StmtNode | return | 0x4c4400 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4400 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4400\n0x4c4400"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4400 | 0x4c4400 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4400\n0x4c4403"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c4400 | 0x4c4403 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessAllCheats["ProcessAllCheats"]
    ProcessAllCheats_caller["ProcessAllCheats"]
    ProcessAllCheats_caller --> ProcessAllCheats
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAllCheats` | `CCheat` | `0x32ede0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9487a0` | — | — | DATA | No | Yes |
| `0x32edec` | CCheat::ProcessAllCheats | CCheat | COMPUTED_CALL | Yes | Yes |
| `0x871970` | — | — | INDIRECTION | No | Yes |
| `0x8b43e0` | — | — | DATA | No | Yes |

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

