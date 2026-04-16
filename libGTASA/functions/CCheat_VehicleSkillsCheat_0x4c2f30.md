# Function: `VehicleSkillsCheat`

> **Qualified Name:** `CCheat::VehicleSkillsCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2f30` |
| **Signature** | `void VehicleSkillsCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4c2f30` .. `0x4c2f7b` |

## Function Metadata

**Comment:**

cheat.cpp:2439
DWARF DIE: 518fcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2f30
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void VehicleSkillsCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 */

/* cheat.cpp:2439
   DWARF DIE: 518fcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::VehicleSkillsCheat(void)

{
  CStats::SetStatValue(0xa0,1000.0);
  CStats::SetStatValue(0xdf,1000.0);
  CStats::SetStatValue(0xe5,1000.0);
  CStats::SetStatValue(0xe6,1000.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2f4c` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xa0, 2), (const, 0x447a0000, 4)` | Direct function call |
| 1 | `0x4c2f58` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xdf, 2), (const, 0x447a0000, 4)` | Direct function call |
| 2 | `0x4c2f64` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xe5, 2), (const, 0x447a0000, 4)` | Direct function call |
| 3 | `0x4c2f78` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xe6, 2), (const, 0x447a0000, 4)` | Direct function call |
| 4 | `0x4c2f78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2f30 | — |
| stmt_0 | StmtNode | call | 0x4c2f4c | 0 |
| expr_1 | ExprNode | None (ram, 0x3257a0, 8), (const, 0xa0, 2), (const, 0x447a0000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c2f58 | 1 |
| expr_3 | ExprNode | None (ram, 0x3257a0, 8), (const, 0xdf, 2), (const, 0x447a0000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4c2f64 | 2 |
| expr_5 | ExprNode | None (ram, 0x3257a0, 8), (const, 0xe5, 2), (const, 0x447a0000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4c2f78 | 3 |
| expr_7 | ExprNode | None (ram, 0x3257a0, 8), (const, 0xe6, 2), (const, 0x447a0000, 4) | — | — |
| stmt_8 | StmtNode | return | 0x4c2f78 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2f4c | (ram, 0x3257a0, 8)((const, 0xa0, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0xa0, 2), (const, 0x447a0000, 4) | inferred |
| 1 | 0x4c2f58 | (ram, 0x3257a0, 8)((const, 0xdf, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0xdf, 2), (const, 0x447a0000, 4) | inferred |
| 2 | 0x4c2f64 | (ram, 0x3257a0, 8)((const, 0xe5, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0xe5, 2), (const, 0x447a0000, 4) | inferred |
| 3 | 0x4c2f78 | (ram, 0x3257a0, 8)((const, 0xe6, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0xe6, 2), (const, 0x447a0000, 4) | inferred |
| 4 | 0x4c2f78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2f30\n0x4c2f78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2f30 | 0x4c2f78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2f30\n0x4c2f7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2f30 | 0x4c2f7b | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x3257a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VehicleSkillsCheat["VehicleSkillsCheat"]
    SetStatValue_callee["SetStatValue"]
    VehicleSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    VehicleSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    VehicleSkillsCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    VehicleSkillsCheat -->|"call"| SetStatValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2f4c` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2f58` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2f64` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2f78` | No | Yes | SetStatValue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f250` | — | — | DATA | No | Yes |
| `0x8718b0` | — | — | INDIRECTION | No | Yes |
| `0x8b40b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::VehicleSkillsCheat | CCheat | WRITE | Yes | Yes |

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

