# Function: `xboxHelperCheat`

> **Qualified Name:** `CCheat::xboxHelperCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c33cc` |
| **Signature** | `void xboxHelperCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4c33cc` .. `0x4c3407` |

## Function Metadata

**Comment:**

cheat.cpp:2607
DWARF DIE: 51a7c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c33cc
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void xboxHelperCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 */

/* cheat.cpp:2607
   DWARF DIE: 51a7c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::xboxHelperCheat(void)

{
  CStats::SetStatValue(0x85,49.0);
  CStats::SetStatValue(0x1e,6968.0);
  CStats::SetStatValue(0x79,3999.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c33e0` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x85, 2), (const, 0x42440000, 4)` | Direct function call |
| 1 | `0x4c33f0` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x1e, 2), (const, 0x45d9c000, 4)` | Direct function call |
| 2 | `0x4c3404` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x79, 2), (const, 0x4579f000, 4)` | Direct function call |
| 3 | `0x4c3404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c33cc | — |
| stmt_0 | StmtNode | call | 0x4c33e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x85, 2), (const, 0x42440000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c33f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x1e, 2), (const, 0x45d9c000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4c3404 | 2 |
| expr_5 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x79, 2), (const, 0x4579f000, 4) | — | — |
| stmt_6 | StmtNode | return | 0x4c3404 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c33e0 | (ram, 0x3257a0, 8)((const, 0x85, 2), (const, 0x42440000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x85, 2), (const, 0x42440000, 4) | inferred |
| 1 | 0x4c33f0 | (ram, 0x3257a0, 8)((const, 0x1e, 2), (const, 0x45d9c000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x1e, 2), (const, 0x45d9c000, 4) | inferred |
| 2 | 0x4c3404 | (ram, 0x3257a0, 8)((const, 0x79, 2), (const, 0x4579f000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x79, 2), (const, 0x4579f000, 4) | inferred |
| 3 | 0x4c3404 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c33cc\n0x4c3404"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c33cc | 0x4c3404 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c33cc\n0x4c3407"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c33cc | 0x4c3407 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    xboxHelperCheat["xboxHelperCheat"]
    SetStatValue_callee["SetStatValue"]
    xboxHelperCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    xboxHelperCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    xboxHelperCheat -->|"call"| SetStatValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c33e0` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c33f0` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c3404` | No | Yes | SetStatValue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f2e8` | — | — | DATA | No | Yes |
| `0x8718f0` | — | — | INDIRECTION | No | Yes |
| `0x8b4198` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::xboxHelperCheat | CCheat | WRITE | Yes | Yes |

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

